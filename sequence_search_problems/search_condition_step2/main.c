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
	int min = INT_MAX;
	for (size_t i = 0; i < N; i++) {
		if (A[i] >= k && A[i] < min) {
			min = A[i];
		}
	}
	printf("%d\n", min);
	return 0;
}
