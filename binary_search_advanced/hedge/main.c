#include <stdio.h>
#include <inttypes.h>

int main(void) {
	size_t N;
	uint64_t K;
	scanf("%zu %" SCNu64, &N, &K);
	uint64_t A[N], B[N], C[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%" SCNu64 " %" SCNu64 " %" SCNu64, &A[i], &B[i], &C[i]);
	}
	uint64_t left = 0;
	uint64_t right = 1 << 20;
	while (right - left > 1) {
		uint64_t mid = (left + right) / 2;
		uint64_t min = UINT64_MAX;
		for (size_t i = 0; i < N; i++) {
			uint64_t h = A[i] * mid * mid + B[i] * mid + C[i];
			if (h < min) {
				min = h;
			}
		}
		if (min < K) {
			left = mid;
		} else {
			right = mid;
		}
	}
	printf("%" PRIu64 "\n", right);
	return 0;
}