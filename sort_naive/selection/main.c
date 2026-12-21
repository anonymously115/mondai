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

static void selection_sort(size_t n, int A[n]) {
	for (size_t i = 0; i < n - 1; i++) {
		size_t min_index = i;
		for (size_t j = i + 1; j < n; j++) {
			if (A[j] < A[min_index]) {
				min_index = j;
			}
		}
		swap(&A[i], &A[min_index]);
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
	selection_sort(N, A);
	return 0;
}
