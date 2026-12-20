#include <stdio.h>
#include <string.h>

int main(void) {
	char s[1001];
	scanf("%s", s);
	char *p = strtok(s, ",");
	while (p) {
		fputs(p, stdout);
		if ((p = strtok(NULL, ","))) {
			putchar(' ');
		}
	}
	puts("");
	return 0;
}
