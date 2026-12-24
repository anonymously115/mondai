#include <stdio.h>

void solve(size_t, const int[], int);

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int k;
	scanf("%d", &k);
	solve(N, A, k);
	return 0;
}

void solve(size_t n, const int A[], int k) {
	size_t cnt = 0;
	for (size_t i = 0; i < n; i++) {
		cnt += A[i] == k;
	}
	printf("%zu\n", cnt);
}