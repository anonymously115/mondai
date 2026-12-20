#include <stdio.h>

int main(void) {
	size_t N, M;
	scanf("%zu %zu", &N, &M);
	char S[N][M + 1];
	for (size_t i = 0; i < N; i++) {
		scanf("%s", S[i]);
	}
	int cnt = 0;
	for (size_t i = 0; i < N; i++) {
		for(size_t j = 0; j < M; j++) {
			cnt += S[i][j] == '.';
		}
	}
	printf("%d\n", cnt);
	return 0;
}
