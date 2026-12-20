#include <stdio.h>

int main(void) {
	char s[1001];
	scanf("%s", s);
	int count[26] = { };
	for (char *c = s; *c; c++) {
		count[*c - 'a']++;
	}
	for (size_t i = 0; i < sizeof(count) / sizeof(count[0]); i++) {
		printf("%d\n", count[i]);
	}
	return 0;
}
