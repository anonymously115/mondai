#include <stdio.h>

int main(void) {
	size_t N, M = 3;
	scanf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			int a;
			scanf("%d", &a);
			if (j) putchar(' ');
			printf("%d", a);
		}
		puts("");
	}
	return 0;
}
