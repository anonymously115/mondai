#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

int cmp(const void *a, const void *b) {
	for (size_t i = 0;; i++) {
		int x = *((int*) a + i);
		int y = *((int*) b + i);
		if (x != y) {
			return (x > y) - (x < y);
		}
	}
}

int main(void) {
	size_t N, M, K;
	scanf("%zu %zu %zu", &N, &M, &K);
	uint8_t A[N][M + 3];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 1; j <= M; j++) {
			scanf("%" SCNu8, &A[i][j]);
		}
		A[i][0] = A[i][K];
		A[i][M + 1] = (uint8_t) ((i & 0xFF00) >> 8);
		A[i][M + 2] = (uint8_t) (i & 0xFF);
	}
	qsort(A, N, sizeof(A) / sizeof(A[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 1; j <= M; j++) {
			printf("%" PRIu8, A[i][j]);
			putchar(j == M ? '\n' : ' ');
		}
	}
	return 0;
}
