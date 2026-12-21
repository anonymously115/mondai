#include <stdio.h>

int main(void) {
	size_t N;
	scnaf("%zu", &N);
	int A[N], B[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d", &A[i], &B[i]);
	}
	printf("%d %d\n", A[7], B[7]);
	return 0;
}
