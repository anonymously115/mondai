#include <stdio.h>
#include <limits.h>

int main(void) {
	size_t N, K;
	scanf("%zu %zu", &N, &K);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int max = INT_MIN;
	size_t ans = 0;
	for (size_t i = K; i < N; i++) {
		int sum = 0;
		for (size_t j = i - K; j < i; j++) {
			sum += A[j];
		}
		if (sum >= max) {
			ans = i - K + 1;
			max = sum;
		}
	}
	printf("%zu\n", ans);
	return 0;
}
