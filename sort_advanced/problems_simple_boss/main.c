#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N, L, R;
	scanf("%zu %zu %zu", &N, &L, &R);
	L -= 1;
	R -= 1;
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A + L, R - L, sizeof(A[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		if (i) putchar(' ');
		printf("%d", A[i]);
	}
	puts("");
	return 0;
}
