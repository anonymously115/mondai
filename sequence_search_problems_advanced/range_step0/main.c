#include <stdio.h>

int main(void) {
	size_t N;
	int x;
	scanf("%zu %d", &N, &x);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	int ans = 0;
	int tmp = 0;
	for (size_t i = 0; i < N; i++) {
		if (A[i] >= x) {
			tmp += 1;
			if (tmp > ans) {
				ans = tmp;
			}
			else {
				tmp = 0;
			}
		}
	}
	printf("%d\n", ans);
	return 0;
}
