#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	const char *s = (const char*) a;
	const char *t = (const char*) b;
	size_t n = strlen(s);
	size_t m = strlen(t);
	if (n != m) {
		return (n > m) - (n < m);
	} else {
		return strcmp(s, t);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	char S[N][101];
	for (size_t i = 0; i < N; i++) {
		scanf("%s", S[i]);
	}
	qsort(S, sizeof(S) / sizeof(S[0]), sizeof(S[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		puts(S[i]);
	}
	return 0;
}