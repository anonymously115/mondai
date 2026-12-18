#include <stdio.h>
#include <string.h>

int main(void) {
	unsigned N;
	scanf("%u\n", &N);
	unsigned A[N];
	unsigned M = 0;
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &A[i]);
		if (A[i] > M) {
			M = A[i];
		}
	}
	unsigned G[M + 1];
	G[0] = G[1] = 0;
	for (unsigned x = 2; x <= M; x++) {
		char S[x + 1];
		memset(S, 0, sizeof(S));
		for (unsigned i = 0; i <= x - 2; i++) {
			S[G[i] ^ G[x - i - 2]] = 1;
		}
		G[x] = (unsigned) strlen(S);
	}
	unsigned xor = 0;
	for (size_t i = 0; i < N; i++) {
		xor ^= G[A[i]];
	}
	puts(xor ? "me" : "paiza");
	return 0;
}
