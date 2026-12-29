#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <inttypes.h>

int cmp(const void *a, const void *b) {
	int64_t x = *(int64_t*) a;
	int64_t y = *(int64_t*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int64_t A[N], B[N], C[N];
	memset(C, 0, sizeof(C));
	for (size_t i = 0; i < N; i++) {
		scanf("%" SCNi64 " %" SCNi64 " %" SCNi64, &A[i], &B[i], &C[i]);
	}
	qsort(C, N, sizeof(C[0]), cmp);
	size_t M = N / 2 + 1;
	int64_t left = INT32_MIN;
	int64_t right = -left;
	while (right - left > INT64_C(1)) {
		int64_t mid = (left + right) / 2;
		int64_t Y[N];
		for (size_t i = 0; i < N; i++) {
			Y[i] = A[i] * mid + B[i];
		}
		qsort(Y, N, sizeof(Y[0]), cmp);
		int64_t *ptr = &right;
		for (size_t i = N - 1; i >= N - M; i--) {
			if (Y[i] <= C[i + M - N]) {
				ptr = &left;
				break;
			}
		}
		*ptr = mid;
	}
	printf("%" PRIi64 "\n", right);
	return 0;
}