#include <stdio.h>

int main(void) {
	size_t N;
	scanf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		double a;
		scanf("%lf", &a);
		printf("%lf", a);
	}
	return 0;
}
