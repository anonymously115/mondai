#include <stdio.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

int main(void) {
	size_t N;
	long long X;
	scanf("%zu %lld", &N, &X);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	size_t k = 0;
	long long sum = 0;
	for (size_t i = 1; i <= N; i++) {
		sum += A[N - i];
		if (sum >= X) {
			k = i;
			break;
		}
	}
	if (k > 0) {
		printf("%zu\n", k);
	} else {
		printf("%d\n", -1);
	}
	return 0;
}
