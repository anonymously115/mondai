#include <stdio.h>
#include <stdbool.h>

bool is_subsequence(size_t n, const int A[n], size_t m, const int B[m]) {
	for (size_t k = 0; k <= n - m; k++) {
		if (A[k] != B[0]) {
			continue;
		}
		size_t j = 0;
		for (size_t i = k; i < n; i++) {
			if (A[i] == B[j]) {
				j++;
				if (j == m) {
					return true;
				}
			}
		}
	}
	return false;
}

int main(void) {
	size_t N, M;
	scanf("%zu %zu", &N, &M);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int B[M];
	for (size_t i = 0; i < M; i++) {
		scanf("%d", &B[i]);
	}
	puts(is_subsequence(N, A, M, B) ? "Yes" : "No");
	return 0;
}
