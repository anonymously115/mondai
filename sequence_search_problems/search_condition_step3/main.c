#include <stdio.h>
#include <limits.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int k;
	scanf("%d", &k);
	int max = INT_MIN;
	for (size_t i = 0; i < N; i++) {
		if (A[i] <= k && A[i] > max) {
			max = A[i];
		}
	}
	printf("%d\n", max);
	return 0;
}
