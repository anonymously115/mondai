#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		char s[11];
		scanf("%s", &s);
		puts(s);
	}
	return 0;
}
