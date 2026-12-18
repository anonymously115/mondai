#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	size_t idx = 0;
	for (size_t i = 0; i < N; i++) {
		if (A[i] % 2 == 0) {
			idx = i + 1;
			break;
		}
	}
	printf("%zu\n", idx);
	return 0;
}
