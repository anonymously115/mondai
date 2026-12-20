#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int cnt = 0;
	for (size_t i = 1; i < N; i++) {
		cnt += A[i - 1] == A[i];
	}
	printf("%d\n", cnt);
	return 0;
}
