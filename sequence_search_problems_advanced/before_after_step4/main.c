#include <stdio.h>

int* search(size_t n, const int A[n], size_t m, const int B[m]) {
	for (size_t i = 0; i <= n - m; i++) {
		for (size_t j = 0; j <= m; j++) {
			if (j == m) {
				return A + i;
			}
			if (A[i + j] != B[j]) {
				break;
			}
		}
	}
	return NULL;
}

int main(void) {
	size_t N, M;
	scanf("%zu %zu", &N, &M);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int B[M];
	for (size_t j = 0; j < M; j++) {
		scanf("%d", &B[j]);
	}
	int *ptr = search(N, A, M, B);
	if (ptr) {
		printf("%td", ptr - A + 1);
	} else {
		printf("%d\n", -1);
	}
	return 0;
}
