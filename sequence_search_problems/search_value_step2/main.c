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
	size_t idx = 0;
	for (size_t i = N; i > 0; i--) {
		if (A[i - 1] == k) {
			idx = i;
			break;
		}
	}
	printf("%zu\n", idx);
	return 0;
}
