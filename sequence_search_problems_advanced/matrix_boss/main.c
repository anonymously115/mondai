#include <stdio.h>
#include <limits.h>

int main(void) {
	size_t N, M, K;
	int X;
	scanf("%zu %zu %zu %d", &N, &M, &K, &X);
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			scanf("%d", &A[i][j]);
		}
	}
	int cnt = 0;
	for (size_t i = K; i < N; i++) {
		for (size_t j = K; j < M; j++) {
			int flg = 1;
			for (size_t y = i - K; y < i; y++) {
				for (size_t x = j - K; x < j; x++) {
					if (A[i][j] < 1 || X < A[i][j]) {
						flg = 0;
						break;
					}
				}
				if (!flg) {
					break;
				}
			}
			cnt += flg;
		}
	}
	printf("%d\n", cnt);
	return 0;
}
