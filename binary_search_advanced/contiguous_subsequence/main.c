#include <stdio.h>

int main(void) {
	size_t N, K;
	scanf("%zu %zu", &N, &K);
	unsigned A[N];
	unsigned left = 0;
	unsigned right = 0;
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &A[i]);
		if (A[i] > right) {
			right = A[i];
		}
	}
	while (right - left > 1) {
		unsigned mid = (left + right) / 2;
		size_t k = N * (N + 1) / 2;
		size_t j = 0;
		for (size_t i = 0; i <= N; i++) {
			if (i == N || A[i] <= mid) {
				k -= (i - j) * (i - j + 1) / 2;
				j = i + 1;
			}
		}
		if (k < K) {
			left = mid;
		} else {
			right = mid;
		}
	}
	printf("%u\n", right);
	return 0;
}