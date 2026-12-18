#include <stdio.h>

int main(void) {
	size_t N;
	scnaf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		int a, b;
		scanf("%d %d", &a, &b);
		printf("%d %d\n", a, b);
	}
	return 0;
}
