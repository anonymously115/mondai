#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int cmp(const void *a, const void *b) {
	int x = *(int*) a;
	int y = *(int*) b;
	return (x > y) - (x < y);
}

bool can_solve(size_t n, const int A[n]) {
	if (A[0] > 1) {
		return false;
	}
	for (size_t i = 1; i < n; i++) {
		if (A[i] > A[i - 1] + 1) {
			return false;
		}
	}
	return true;
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	qsort(A, sizeof(A) / sizeof(A[0]), sizeof(A[0]), cmp);
	puts(can_solve(N, A) ? "Yes" : "No");
	return 0;
}
