#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	printf("%d %d\n", A[N - 1], A[0]);
	return 0;
}
