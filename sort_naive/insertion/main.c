#include <stdio.h>

static void print(size_t n, const int A[n]) {
	for (size_t i = 0; i < n; i++) {
		if (i) putchar(' ');
		printf("%d", A[i]);
	}
	puts("");
}

static void insertion_sort(size_t n, int A[n]) {
	for (size_t i = 1; i < n; i++) {
		int x = A[i];
		size_t j = i;
		while (j > 0 && A[j - 1] > x) {
			A[j] = A[j - 1];
			j -= 1;
		}
		A[j] = x;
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
	insertion_sort(N, A);
	return 0;
}
