#include <stdio.h>
#include <string.h>

unsigned _grundy(unsigned x, unsigned G[]) {
	if (~G[x]) {
		return G[x];
	}
	if (x < 2) {
		return G[x] = 0;
	}
	char S[x + 1];
	memset(S, 0, sizeof(S));
	for (unsigned i = 0; i <= x - 2; i++) {
		unsigned xor = _grundy(i, G) ^ _grundy(x - i - 2, G);
		S[xor] = 1;
	}
	return G[x] = (unsigned) strlen(S);
}

unsigned grundy(unsigned n) {
	unsigned G[n + 1];
	memset(G, -1, sizeof(G));
	return _grundy(n, G);
}

int main(void) {
	unsigned N;
	scanf("%u\n", &N);
	puts(grundy(N) ? "me" : "paiza");
	return 0;
}
