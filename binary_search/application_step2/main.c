#include <stdio.h>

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

int main(void) {
	unsigned L;
	size_t N, K;
	scanf("%u %zu %zu", &L, &N, &K);
	unsigned A[K + 2];
	A[0] = 0;
	for (size_t i = 1; i <= K; i++) {
		scanf("%u", &A[i]);
	}
	A[K + 1] = L;
	unsigned left = 0;
	unsigned right = (L + N - 1) / N;
	while (right - left > 1) {
		unsigned mid = (left + right) / 2;
		size_t lower = 0;
		for (size_t i = 0; i <= N; i++) {
			if (i == N) {
				left = mid;
				break;
			}
			lower = lower_bound(K + 2, A, A[lower] + mid);
			if (lower >= K + 2) {
				right = mid;
				break;
			}
		}
	}
	printf("%u\n", left);
	return 0;
}