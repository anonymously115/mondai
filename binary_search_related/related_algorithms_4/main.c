#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <inttypes.h>

typedef struct Frac {
	unsigned num;
	unsigned denom;
} Frac;

bool compare(const Frac *a, const Frac *b) {
	uintmax_t x = (uintmax_t) a->num * b->denom;
	uintmax_t y = (uintmax_t) b->num * a->denom;
	return x < y;
}

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x < y) - (x > y);
}

unsigned gcd(unsigned a, unsigned b) {
	if (!b) {
		return a;
	} else {
		return gcd(b, a % b);
	}
}

Frac reduce(Frac *frac) {
	unsigned g = gcd(frac->num, frac->denom);
	frac->num /= g;
	frac->denom /= g;
	return *frac;
}

Frac middle(const Frac *frac0, const Frac *frac1) {
	Frac frac = { frac0->num + frac1->num, frac0->denom + frac1->denom };
	return reduce(&frac);
}

int main(void) {
	size_t N, M;
	scanf("%zu %zu", &N, &M);
	unsigned X[N], Y[N];
	// Frac F[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u %u", &X[i], &Y[i]);
	}
	Frac left = { 0, 1 };
	Frac right = { 1, 0 };
	Frac mid = { 1, 1 };
	while (true) {
		mid = middle(&left, &right);
		int D[N];
		for (size_t i = 0; i < N; i++) {
			D[i] = (int) Y[i] * (int) mid.denom - (int) X[i] * (int) mid.num;
		}
		qsort(D, N, sizeof(D[0]), cmp);
		int sum = 0;
		for (size_t i = 0; i < M; i++) {
			sum += D[i];
		}
		if (sum < 0) {
			right = mid;
		} else if (sum > 0) {
			left = mid;
		} else {
			break;
		}
	}
	printf("%u %u\n", mid.num, mid.denom);
	return 0;
}