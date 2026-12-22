#include <stdio.h>
#include <stdbool.h>

bool is_sorted(size_t n, const int A[n]) {
	for (size_t i = 1; i < n; i++) {
		if (A[i - 1] > A[i]) {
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
	puts(is_sorted(N, A) ? "Yes" : "No");
	return 0;
}