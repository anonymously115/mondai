#include "extgcd.h"

uint32_t extgcd(uint32_t a, uint32_t b, int64_t *x, int64_t *y) {
    uint32_t c = a;
    if (b) {
        c = extgcd(b, a % b, y, x);
        *y -= (a / b) * *x;
    } else {
        *x = 1;
        *y = 0;
    }
    return c;
}
