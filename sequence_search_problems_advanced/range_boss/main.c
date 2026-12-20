#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int D[N - 1];
	for (size_t i = 0; i < N - 1; i++) {
		D[i] = A[i + 1] - A[i];
	}
	int P[N - 2];
	for (size_t i = 0; i < N - 2; i++) {
		P[i] = D[i] * D[i + 1];
	}
	int ans = 0;
	int tmp = 0;
	for (size_t i = 0; i < N - 2; i++) {
		if (P[i] < 0) {
			tmp += 1;
		} else {
			ans += tmp * (tmp + 1) / 2;
			tmp = 0;
		}
	}
	ans += tmp * (tmp + 1) / 2;
	printf("%d", ans);
	return 0;
}
