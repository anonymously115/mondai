#include <stdio.h>
#include <stdlib.h>

int max(int a, int b) {
	return a > b ? a : b;
}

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

size_t upper_bound(size_t n, const int A[n], int k) {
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
	qsort(A, N, sizeof(A[0]), cmp);
	size_t M;
	scanf("%zu", &M);
	int B[M];
	for (size_t j = 0; j < M; j++) {
		scanf("%d", &B[j]);
	}
	qsort(B, M, sizeof(B[0]), cmp);
	size_t K;
	scanf("%zu", &K);
	int left = 0;
	int right = 1 + max(A[N - 1] - B[0], B[M - 1]- A[0]);
	while (right > left) {
		int mid = (left + right) / 2;
		size_t k = 0;
		for (size_t i = 0; i < N; i++) {
			k += upper_bound(M, B, A[i] + mid) - lower_bound(M, B, A[i] - mid);
		}
		if (k < K) {
			left = mid + 1;
		} else {
			right = mid;
		}
	}
	printf("%d\n", right);
	return 0;
}