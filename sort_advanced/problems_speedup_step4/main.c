#include <stdio.h>
#define M (2)

int cmp(const void *a, const void *b) {
	for (size_t i = 0; i < M; i++) {
		int x = *((int*) a + i);
		int y = *((int*) b + i);
		if (x != y) {
			return (x > y) - (x < y);
		}
	}
	return 0;
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N][M];
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			scanf("%d", &A[i][j]);
		}
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		for (size_t j = 0; j < M; j++) {
			if (j) putchar(' ');
			printf("%d", &A[i][j]);
		}
		puts("");
	}
	return 0;
}
