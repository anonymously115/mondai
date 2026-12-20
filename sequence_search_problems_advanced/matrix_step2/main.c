#include <stdio.h>

int main(void) {
	size_t N, M;
	scanf("%zu %zu", &N, &M);
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			scanf("%d", &A[i][j]);
		}
	}
	int cnt = 0;
	for (size_t i = 1; i < N; i++) {
		for (size_t j = 1; j < M; j++) {
			cnt += (A[i - 1][j - 1] == A[i][j] && A[i - 1][j] == A[i][j] && A[i][j - 1] == A[i][j]);
		}
	}
	printf("%d\n", cnt);
	return 0;
}
