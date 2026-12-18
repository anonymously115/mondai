#define __ 1
#include <stdio.h>
#define M 2

void swap(int *a, int *b) {
	int c = *a;
	*a = *b;
	*b = c;
}

#if __ == 0
int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	for (size_t j = 0; j < M; j++) {
		size_t k = j;
		for (size_t i = j + 1; i < N; i++) {
			if (A[i] > A[k]) {
				k = i;
			}
		}
		if (k != j) {
			swap(&A[j], &A[k]);
		}
	}
	printf("%d\n", A[M - 1]);
	return 0;
}
#elif __ == 1
#include <limits.h>
int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	int B[M + 1];
	for (size_t j = 0; j <= M; j++) {
		B[j] = INT_MIN;
	}
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
		B[M] = A[i];
		for (size_t j = M; j > 0; j--) {
			if (B[j - 1] < B[j]) {
				swap(&B[j - 1], &B[j]);
			} else {
				break;
			}
		}
	}
	printf("%d\n", B[M - 1]);
	return 0;
}
#endif
