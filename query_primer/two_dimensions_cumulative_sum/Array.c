#include <stdlib.h>
#include <errno.h>
#include "Array.h"

#define FREE(ptr) do { free(ptr); ptr = NULL; } while (0)

struct __Array {
    size_t h;
    const int **A;
    int *S[];
};

static bool cumulative_sum(const Array *self, size_t y, size_t x, int *s) {
    errno = 0;
    if (!self || !s) {
        errno = EINVAL;
        return false;
    }
    const _Array *a = self->_array;
    size_t h = a->h;
    size_t w = a->w;
    if (y > h || x > w) {
        errno = ERANGE;
        return false;
    }
    *s = a->S[y][x];
    return true;
}

Array* new_Array(size_t h, size_t w, const int *A[]) {
    Array *array = (Array*) malloc(sizeof(Array));
    if (!array) {
        return NULL;
    }
    array->_array = (_Array*) malloc(sizeof(_Array) + sizeof(array->_array->S[0]) * (h + 1));
    if (!(array->_array)) {
        FREE(array);
        return NULL;
    }
    array->_array->h = h;
    array->_array->w = w;
    array->_array->A = A;
    int **S = array->_array->S;
    S[0] = calloc(w + 1, sizeof(S[0][0]));
    if (S[0] == NULL) {
        FREE(array->_array);
        FREE(array);
        return NULL;
    }
    for (size_t i = 0; i < h; i++) {
        S[i + 1] = calloc(w + 1, sizeof(S[i + 1][0]));
        if (S[i + 1] == NULL) {
            size_t j = i + 1;
            while(j--) {
                FREE(S[j]);
            }
            FREE(array->_array);
            FREE(array);
            return NULL;
        }
        for (size_t j = 0; j < w; j++) {
            S[i + 1][j + 1] = A[i][j] + S[i][j + 1] + S[i + 1][j] - S[i][j];
        }
    }
    array->cumulative_sum = cumulative_sum;
    return array;
}

void del_Array(Array** array) {
    size_t n = (*array)->_array->h + 1;
    while (n--) {
        FREE((*array)->_array->S[n]);
    }
    FREE((*array)->_array);
    FREE(*array);
}