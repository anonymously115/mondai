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
	unsigned F[n + 1];
	F[0] = 1;
	for (unsigned x = 1; x <= n; x++) {
		F[x] = (unsigned) ((unsigned long long) F[x - 1] * x % p);
	}
	unsigned G[n + 1];
	G[n] = modinv(F[n], p);
	for (unsigned x = n; x >= 1; x--) {
		G[x - 1] = (unsigned) ((unsigned long long) G[x] * x % p);
	}
	for (unsigned x = 1; x <= n; x++) {
		printf("%u\n", G[x]);
	}
	return 0;
}
