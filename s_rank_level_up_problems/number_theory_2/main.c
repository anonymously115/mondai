#include <stdio.h>

void extgcd(unsigned a, unsigned b, long long *x, long long *y) {
	if (b) {
		extgcd(b, a % b, y, x);
		*y -= (a / b) * *x;
	} else {
		*x = 1;
		*y = 0;
	}
}

unsigned modinv(unsigned x, unsigned p) {
	long long y, z;
	extgcd(x, p, &y, &z);
	return ((unsigned) (y % p) + p) % p;
}

int main(void) {
	unsigned n, p;
	scanf("%u %u", &n, &p);
	for (unsigned x = 1; x <= n; x++) {
		printf("%u\n", modinv(x, p));
	}
	return 0;
}
