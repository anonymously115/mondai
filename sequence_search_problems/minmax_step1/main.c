#include <stdio.h>

const size_t N = 10;

int main(void) {
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int max = A[0];
	int min = A[0];
	for (size_t i = 1; i < N; i++) {
		if (A[i] > max) {
			max = A[i];
		}
		if (A[i] < min) {
			min = A[i];
		}
	}
	printf("%d %d\n", max, min);
	return 0;
}
