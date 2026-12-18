#define __ 1
#include <stdio.h>

void swap(int *a, int *b) {
	int c = *a;
	*a = *b;
	*b = c;
}

void down_heap(size_t n, int A[n], size_t p) {
	size_t l = 2 * p + 1;
	if (l >= n) {
		return;
	}
	size_t r = 2 * p + 2;
	size_t c = r < n && A[l] < A[r] ? r : l;
	if (A[c] > A[p]) {
		swap(&A[p], &A[c]);
		down_heap(n, A, c);
	}
}

#if __ == 0
void heapify(size_t n, int A[n]) {
	for (size_t i = n; i > 0; i--) {
		down_heap(n, A, i - 1);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	heapify(N, A);
	size_t K;
	scanf("%zu", &K);
	for (size_t k = 1; k <= K; k++) {
		swap(&A[0], &A[N - k]);
		down_heap(N - k, A, 0);
	}
	printf("%d\n", A[N - K]);
	return 0;
}
#elif __ == 1
void up_heap(size_t n, int A[n + 1]) {
	if (n == 0) {
		return;
	}
	size_t c = (n - 1) / 2;
	if (A[c] < A[n]) {
		swap(&A[c], &A[n]);
		up_heap(c, A);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
		up_heap(i, A);
	}
	size_t K;
	scanf("%zu", &K);
	for (size_t k = 1; k <= K; k++) {
		swap(&A[0], &A[N - k]);
		down_heap(N - k, A, 0);
	}
	printf("%d\n", A[N - K]);
	return 0;
}
#endif
