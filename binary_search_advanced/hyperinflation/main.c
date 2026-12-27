#include <stdio.h>
#include <inttypes.h>

uint64_t min(uint64_t a, uint64_t b) {
	return a < b ? a : b; 
}

int main(void) {
	size_t N;
	uint64_t K;
	scanf("%zu %" SCNu64, &N, &K);
	uint64_t A[N], B[N], C[N], D[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%" SCNu64 " %" SCNu64" %" SCNu64" %" SCNu64, &A[i], &B[i], &C[i], &D[i]);
	}
	uint64_t left = 0;
	uint64_t right = UINT64_C(1) << 40;
	while(right - left > 1) {
		uint64_t mid = (left + right) / 2;
		uint64_t sum = 0;
		for (size_t i = 0; i < N; i++) {
			sum += min(A[i] * mid + B[i], C[i] * mid + D[i]);
		}
		if (sum > K) {
			right = mid;
		} else {
			left = mid;
		}
	}
	printf("%" PRIu64 "\n", left);
	return 0;
}