#include <stdio.h>

int main(void) {
	int N = 10;
	while (N--) {
		char s[11];
		scanf("%s", s);
		putchar(N ? ' ' : '\n');
	}
	return 0;
}
