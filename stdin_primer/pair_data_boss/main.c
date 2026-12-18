#include <stdio.h>

int main(void) {
	size_t N;
	scnaf("%zu", &N);
	char S[N][11];
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%s %d", S[i], &A[i]);
	}
	printf("%s %d\n", S[7], A[7]);
	return 0;
}
