#include <stdio.h>
#include <limits.h>

int main(void) {
	size_t N, M, K;
	scanf("%zu %zu %zu", &N, &M, &K);
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			scanf("%d", &A[i][j]);
		}
	}
	int max = INT_MIN;
	for (size_t i = K; i < N; i++) {
		for (size_t j = K; j < M; j++) {
			int sum = 0;
			for (size_t y = i - K; y < i; y++) {
				for (size_t x = j - K; x < j; x++) {
					sum += A[y][x];
				}
			}
			if (sum > max) {
				max = sum;
			}
		}
	}
	printf("%d\n", max);
	return 0;
}
