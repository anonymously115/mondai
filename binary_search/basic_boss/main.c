#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

size_t lower_bound(size_t n, const int A[n], int k) {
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

size_t lower_bound(size_t n, const int A[n], int k) {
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
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	size_t Q;
	scanf("%zu", &Q);
	while (Q--) {
		int l, r;
		scanf("%d %d", &l, &r);
		printf("%zu\n", lower_bound(N, A, r) - lower_bound(N, A, l));
	}
	return 0;
}