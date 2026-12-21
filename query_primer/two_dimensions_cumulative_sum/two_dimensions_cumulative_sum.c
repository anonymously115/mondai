#include <stdio.h>
#include <string.h>

int main(void) {
	size_t H, W, N;
	scanf("%zu %zu %zu", &H, &W, &N);
	int A[H][W];
	int S[H + 1][W + 1];
	memset(S[0], 0, sizeof(S[0]));
	for (size_t i = 0; i < H; i++) {
		S[i + 1][0] = 0;
		for (size_t j = 0; j < W; j++) {
			scanf("%d", &A[i][j]);
			S[i + 1][j + 1] = A[i][j] + S[i][j + 1] + S[i + 1][j] - S[i][j];
		}
	}
	for (size_t i = 0; i < N; i++) {
		size_t y, x;
		scanf("%zu %zu", &y, &x);
		printf("%d\n", S[y][x]);
	}
	return 0;
}
