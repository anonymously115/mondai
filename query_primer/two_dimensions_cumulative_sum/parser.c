#include <ctype.h>
#include <string.h>
#include <errno.h>
#include "parser.h"
#include "util.h"

bool parse_size(const char* str, size_t* h, size_t* w, size_t* n) {
    errno = 0;
    if (!(str && *str)) {
        errno = EINVAL;
        return false;
    }
    char s[strlen(str) + 1];
    if (!parse_ulong(strtok(chomp(strcpy(s, str)), " "), h)) {
        return false;
    }
    if (*h < 1 || 1000 < *h) {
        errno = ERANGE;
        return false;
    }
    if (!parse_ulong(strtok(NULL, " "), w)) {
        return false;
    }
    if (*w < 1 || 1000 < *w) {
        errno = ERANGE;
        return false;
    }
    if (!parse_ulong(strtok(NULL, " "), n)) {
        return false;
    }
    if (*n < 1 || 100000 < *n) {
        errno = ERANGE;
        return false;
    }
    if (strtok(NULL, " ")) {
        errno = EINVAL;
        return false;
    }
    return true;
}

bool parse_element(const char* str, size_t w, int a[]) {
    errno = 0;
    if (!(str && *str) || !a) {
        if (w == 0) {
            return true;
        }
        errno = EINVAL;
        return false;
    }
    char s[strlen(str) + 1];
    char *p = strtok(chomp(strcpy(s, str)), " ");
    for (size_t i = 0; i < w; i++) {
        if (!parse_int(p, &a[i])) {
            return false;
        }
        if (a[i] < -100 || 100 < a[i]) {
            errno = ERANGE;
            return false;
        }
        p = strtok(NULL, " ");
    }
    if (p) {
        errno = EINVAL;
        return false;
    }
    return true;
}

bool parse_query(const char* str, size_t h, size_t w, size_t* y, size_t* x) {
    errno = 0;
    if (!(str && *str)) {
        errno = EINVAL;
        return false;
    }
    char s[strlen(str) + 1];
    if (!parse_ulong(strtok(chomp(strcpy(s, str)), " "), y)) {
        return false;
    }
    if (*y < 1 || h < *y) {
        errno = ERANGE;
        return false;
    }
    if (!parse_ulong(strtok(NULL, " "), x)) {
        return false;
    }
    if (*x < 1 || w < *x) {
        errno = ERANGE;
        return false;
    }
    if (strtok(NULL, " ")) {
        errno = EINVAL;
        return false;
    }
    return true;
}
