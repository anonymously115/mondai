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
	size_t cnt = 0;
	for (size_t i = 0; i < N; i++) {
		cnt += A[i] == k;
	}
	printf("%zu\n", cnt);
	return 0;
}
