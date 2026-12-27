#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Person {
	unsigned a;
	unsigned l;
} Person;

int cmp(const void* a, const void* b) {
	unsigned x = *(unsigned*) a;
	unsigned y = *(unsigned*) b;
	return (x > y) - (x < y);
}

size_t lower_bound(size_t n, const unsigned A[n], unsigned k) {
	size_t left = 0;
	size_t right = n;
	while (left < right) {
		size_t mid = (left + right) / 2;
		if (A[mid] < k) {
			left = mid + 1;
		} else {
			right = mid;
		}
	}
	return right;
}

size_t upper_bound(size_t n, const unsigned A[n], unsigned k) {
	size_t left = 0;
	size_t right = n;
	while (left < right) {
		size_t mid = (left + right) / 2;
		if (A[mid] <= k) {
			left = mid + 1;
		} else {
			right = mid;
		}
	}
	return right;
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Person P[N];
	unsigned A[N];
	memset(A, 0, sizeof(A));
	unsigned L[N];
	memset(L, 0, sizeof(L));
	for (size_t i = 0; i < N; i++) {
		scanf("%u %u", &A[i], &L[i]);
		P[i] = (Person) { A[i], L[i] };
	}
	qsort(A, N, sizeof(A[0]), cmp);
	qsort(L, N, sizeof(L[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		printf("%zu\n", upper_bound(N, A, P[i].l) - lower_bound(N, L, P[i].a) - 1);
	}
	return 0;
}