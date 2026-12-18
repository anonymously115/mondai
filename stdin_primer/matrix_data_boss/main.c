#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		size_t m;
		scanf("%zu", &m);
		for (size_t j = 0; j < m; j++) {
			int a;
			scanf("%d", &a);
			if (j) putchar(' ');
			printf("%d", a);
		}
		puts("");
	}
	return 0;
}
