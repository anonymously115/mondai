#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N, K;
	scanf("%zu %zu", &N, &K);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	printf("%d\n", A[N - K]);
	return 0;
}
