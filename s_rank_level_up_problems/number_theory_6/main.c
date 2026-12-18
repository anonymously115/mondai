#include <stdio.h>

const unsigned P = 1000000007;

unsigned modmul(unsigned x, unsigned y) {
	return (unsigned) ((unsigned long long) x * y % P);
}

unsigned modpow(unsigned x, unsigned n) {
	if (n == 0) {
		return 1;
	}
	return modmul(n & 1 ? x : 1, modpow((unsigned) ((unsigned long long) x * x % P), n >> 1));
}

unsigned modinv(unsigned x) {
	return modpow(x, P - 2);
}

unsigned moddiv(unsigned x, unsigned y) {
	return modmul(x, modinv(y));
}

unsigned expected_value(unsigned n, unsigned m) {
	unsigned expval = moddiv(modmul(n, n + 1), modmul(2, m));
	if (m > 1) {
		expval += modmul(modpow(moddiv(m - 1, m), n), expected_value(n, m - 1));
		expval %= P;
	}
	return expval;
}

int main(void) {
	unsigned n, m;
	scanf("%u %u", &n, &m);
	printf("%u\n", expected_value(n, m));
	return 0;
}
