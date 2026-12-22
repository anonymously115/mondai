#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x < y) - (x > y);
}

int main(void) {
	size_t N, Q;
	scanf("%zu %zu", &N, &Q);
	int A[N], B[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	while (Q--) {
		char query[7];
		size_t k;
		int x;
		scanf("%s %zu %d", query, &k, &x);
		k -= 1;
		if (!strcmp(query, "update")) {
			A[k] = x;
		} else if (!strcmp(query, "get")) {
			memcpy(B, A, sizeof(A));
			qsort(B, sizeof(B) / sizeof(B[0]), sizeof(B[0]), cmp);
			printf("%d\n", B[k]);
		}
	}
	return 0;
}
