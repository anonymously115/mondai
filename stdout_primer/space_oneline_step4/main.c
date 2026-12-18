#include <stdio.h>

const int N = 10;

int main(void) {
	for (int i = 1; i <= N; i++) {
		printf("%d", i);
		putchar(i == N ? '\n' : ' ');
	}
	return 0;
}
