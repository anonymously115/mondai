#include <stdio.h>

int* binary_search(size_t n, int A[n], int k) {
	size_t left = 0;
	size_t right = n - 1;
	while (left <= right) {
		size_t mid = (left + right) / 2;
		if (A[mid] == k) {
			return A + mid;
		} else if (A[mid] < k) {
			left = mid + 1;
		} else {
			right = mid - 1;
		}
	}
	return NULL;
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	size_t Q;
	scanf("%zu", &Q);
	while (Q--) {
		int k;
		scanf("%d", &k);
		puts(binary_search(N, A, k) ? "Yes" : "No");
	}
	return 0;
}