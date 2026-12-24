#include <stdio.h>

void insertion_sort(size_t n, int A[n], size_t h) {
	unsigned num_of_move = 0;
	for (size_t i = h; i < n; i++) {
		int x = A[i];
		size_t j = i;
		while (j >= h && A[j - h] > x) {
			A[j] = A[j - h];
			j -= h;
			num_of_move += 1;
		}
		A[j] = x;
	}
	printf("%u\n", num_of_move);
}

void shell_sort(size_t n, int A[n], size_t k, const size_t H[]) {
	for (size_t i = 0; i < k; i++) {
		insertion_sort(n, A, H[i]);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	size_t K;
	scanf("%zu", &K);
	size_t H[K];
	for (size_t i = 0; i < K; i++) {
		scanf("%zu", &H[i]);
	}
	shell_sort(N, A, K, H);
	return 0;
}
