#include <stdio.h>

int main(void) {
	size_t N, K;
	int X;
	scanf("%zu %d %zu", &N, &X, &K);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int tmp = 0;
	for (size_t j = 0; j < K; j++) {
		tmp += A[j] == X;
	}
	int ans = tmp == K;
	for (size_t i = K; i < N; i++) {
		tmp += (A[i] == X) - (A[i - K] == X);
		ans += tmp == K;
	}
	printf("%d\n", ans);
	return 0;
}
