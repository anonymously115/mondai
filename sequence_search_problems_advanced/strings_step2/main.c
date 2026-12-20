#include <stdio.h>
#include <string.h>

int main(void) {
	char s[101];
	scanf("%s", s);
	char t[101];
	scanf("%s", t);
	int cnt = 0;
	char *p = strstr(s, t);
	while (p) {
		cnt++;
		p = strstr(p + 1, t);
	}
	printf("%d\n", cnt);
	return 0;
}
