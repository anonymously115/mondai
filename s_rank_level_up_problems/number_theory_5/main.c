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
	size_t N;
	unsigned p;
	scanf("%zu %u", &N, &p);
	unsigned A[N], B[N];
	unsigned n = 0;
	for (size_t i = 0; i < N; i++) {
		scanf("%u %u", &A[i], &B[i]);
		if (A[i] > n) {
			n = A[i];
		}
	}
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
	for (size_t i = 0; i < N; i++) {
		printf("%u\n", (unsigned) ((unsigned long long) F[A[i]] * G[B[i]] % p * G[A[i] - B[i]] % p));
	}
	return 0;
}
