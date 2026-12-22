#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N, Q;
	scanf("%zu %zu", &N, &Q);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	while (Q--) {
		int x;
		scanf("%d", &x);
		const int *p = (int*) bsearch(&x, A, N, sizeof(x), cmp);
		if (p) {
			printf("%td\n", p - A + 1);
		}
	}
	return 0;
}
