#include <stdio.h>
#include <inttypes.h>

int main(void) {
	size_t N, M, H;
	uint8_t X;
	scanf("%zu %zu %zu %" SCNu8, &N, &M, &H, &X);
	uint8_t A[H][N][M];
	for (size_t i = 0; i < H; i++) {
		for (size_t j = 0; j < N; j++) {
			for (size_t k = 0; k < M; k++) {
				scanf("%" SCNu8, &A[i][j][k]);
			}
		}
	}
	int cnt = 0;
	for (size_t i = 0; i < H; i++) {
		for (size_t j = 0; j < N; j++) {
			for (size_t k = 0; k < M; k++) {
				cnt += A[i][j][k] == X;
			}
		}
	}
	printf("%d\n", cnt);
	return 0;
}
