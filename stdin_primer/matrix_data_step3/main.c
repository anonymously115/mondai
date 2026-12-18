#include <stdio.h>

int main(void) {
	size_t N = 3, M;
	scanf("%zu", &M);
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
