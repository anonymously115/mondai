#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
	size_t N;
	int X;
	scanf("%zu %d", &N, &X);
	for (size_t i = 0; i < N; i++) {
		char s[8];
		scanf("%s", s);
		int a = atoi(strtok(s, ","));
		int b = atoi(strtok(NULL, ","));
		if (b >= X) {
			printf("%d,%d\n", a, b);
		}
	}
	return 0;
}
