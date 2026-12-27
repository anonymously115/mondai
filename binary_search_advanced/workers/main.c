#include <stdio.h>
#include <inttypes.h>

int main(void) {
	size_t N;
	uint64_t K;
	scanf("%zu %" SCNu64, &N, &K);
	unsigned A[N], B[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u %u", &A[i], &B[i]);
	}
	uint64_t left = 0;
	uint64_t right = UINT64_C(1) << 60;
	while (right - left > 1) {
		uint64_t mid = (left + right) / 2;
		uint64_t k = 0;
		for (size_t i = 0; i < N; i++) {
			k += (B[i] + mid + A[i] - 1) / A[i];
		}
		if (k > K) {
			right = mid;
		} else {
			left = mid;
		}
	}
	printf("%" PRIu64, left);
	return 0;
}