#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
	size_t N, M, K;
	int x;
	scanf("%zu %zu %zu %d", &N, &M, &K, &x);
	K -= 1;
	char S[N][4 * M];
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		scanf("%s", S[i]);
		char t[4 * M];
		A[i][0] = atoi(strtok(strcpy(t, S[i]), ","));
		for (size_t j = 0; j < M; j++) {
			A[i][j] = atoi(strtok(NULL, ","));
		}
	}
	for (size_t i = 0; i < N; i++) {
		if (A[i][K] >= x) {
			puts(S[i]);
		}
	}
	return 0;
}
