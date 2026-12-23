#include <stdio.h>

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
	unsigned L;
	size_t N, K;
	scanf("%u %zu %zu", &L, &N, &K);
	unsigned right = L;
	unsigned left = 0;
	unsigned d = 0;
	unsigned A[K + 2];
	A[0] = 0;
	for (size_t i = 1; i <= K; i++) {
		scanf("%u", &A[i]);
		d = A[i] - A[i - 1];
		if (d > left) {
			left = d;
		}
	}
	A[K + 1] = L;
	d = A[K + 1] - A[K];
	if (d > left) {
		left = d;
	}
	while (right > left) {
		unsigned mid = (left + right) / 2;
		size_t upper = 1;
		for (size_t i = 0; i <= N; i++) {
			if (i == N) {
				left = mid + 1;
				break;
			}
			upper = upper_bound(K + 2, A, A[upper - 1] + mid);
			if (upper >= K + 2) {
				right = mid;
				break;
			}
		}
	}
	printf("%u\n", right);
	return 0;
}