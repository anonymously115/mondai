#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		int a;
		scanf("%d", &a);
		printf("%d\n", a);
	}
	return 0;
}
