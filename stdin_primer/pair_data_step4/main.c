#include <stdio.h>

int main(void) {
	size_t N;
	scnaf("%zu", &N);
	for (size_t i = 0; i < N; i++) {
		char s[11];
		int a;
		scanf("%s %d", s, &a);
		printf("%s %d\n", s, a);
	}
	return 0;
}
