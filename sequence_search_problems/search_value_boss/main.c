#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int k;
	scanf("%d", &k);
	for (size_t i = 0; i < N; i++) {
		if (A[i] == k) {
			printf("%zu\n", i + 1);
		}
	}
	return 0;
}
