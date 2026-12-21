#include <stdio.h>

static void print(size_t n, const int A[n]) {
	for (size_t i = 0; i < n; i++) {
		if (i) putchar(' ');
		printf("%d", A[i]);
	}
	puts("");
}

static void swap(int *a, int *b) {
	int c = *a;
	*a = *b;
	*b = c;
}

static void bubble_sort(size_t n, int A[n]) {
	for (size_t i = 0; i < n - 1; i++) {
		for (size_t j = n - 1; j > i; j--) {
			if (A[j - 1] > A[j]) {
				swap(&A[j - 1], &A[j]);
			}
		}
		print(n, A);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	bubble_sort(N, A);
	return 0;
}
