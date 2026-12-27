#include <stdio.h>
#include <stdbool.h>

int main(void) {
	size_t N;
	unsigned K;
	scanf("%zu %u", &N, &K);
	unsigned A[N];
	unsigned B[N];
	size_t n = 0;
	B[n] = 0;
	size_t j = 0;
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &A[i]);
		if (A[i] == A[j] + (i - j)) {
			B[n] += 1;
		} else {
			j = i;
			B[++n] = 1;
		}
	}
	unsigned left = 0;
	unsigned right = 1 << 18;
	while (right - left > 1) {
		unsigned mid = (left + right) / 2;
		unsigned k = 0;
		for (size_t i = 0; i <= n; i++) {
			k += B[i] / mid;
		}
		if (k < K) {
			right = mid;
		} else {
			left = mid;
		}
	}
	printf("%u\n", left);
	return 0;
}
