#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu\n", &N);
	unsigned A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &A[i]);
	}
	unsigned xor = 0;
	for (size_t i = 0; i < N; i++) {
		xor ^= A[i];
	}
	printf("%u\n", xor);
	return 0;
}
