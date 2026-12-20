#include <stdio.h>
#include <string.h>

int main(void) {
	char s[1001];
	scanf("%s\n", s);
	char c;
	scanf("%c", &c);
	printf("%td", strchr(s, c) - s + 1);
	return 0;
}
