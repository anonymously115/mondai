#include <stdio.h>

void chmax(int *a, int b) {
	if (b > *a) {
		*a = b;
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int ans = 1;
	int tmp = 1;
	for (size_t i = 1; i < N; i++) {
		if (A[i - 1] == A[i]) {
			chmax(&ans, ++tmp);
		} else {
			tmp = 1;
		}
	}
	printf("%d", ans);
	return 0;
}
