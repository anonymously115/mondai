#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int ans = 0;
	for (size_t i = 0; i < N - 2; i++) {
		ans += (A[i] < A[i + 1] && A[i + 1] > A[i + 2]) || (A[i] > A[i + 1] && A[i + 1] < A[i + 2]);
	}
	printf("%d\n", ans);
	return 0;
}
