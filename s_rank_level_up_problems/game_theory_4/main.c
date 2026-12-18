#include <stdio.h>
#include <string.h>

int main(void) {
	unsigned N;
	scanf("%u\n", &N);
	unsigned G[N + 1];
	G[0] = G[1] = 0;
	unsigned X[N - 1];
	for (unsigned x = 2; x <= N; x++) {
		char S[x + 1];
		memset(S, 0, sizeof(S));
		for (unsigned i = 0; i <= x - 2; i++) {
			X[i] = G[i] ^ G[x - i - 2];
			S[X[i]] = 1;
		}
		G[x] = (unsigned) strlen(S);
	}
	if (G[N]) {
		puts("me");
		for (unsigned x = 0; x < N - 1; x++) {
			if (X[x] == 0) {
				printf("%u %u\n", x + 1, x + 2);
			}
		}
	} else {
		puts("paiza");
	}
	return 0;
}
