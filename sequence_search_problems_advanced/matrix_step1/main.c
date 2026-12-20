#include <stdio.h>

int main(void) {
	size_t N, M;
	int K;
	scanf("%zu %zu %d", &N, &M, &K);
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			scanf("%d", &A[i][j]);
		}
	}
	int cnt = 0;
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			cnt += A[i][j] == K;
		}
	}
	printf("%d\n", cnt);
	return 0;
}
