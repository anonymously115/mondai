#include <stdio.h>

int main(void) {
	unsigned k;
	scanf("%u", &k);
	k -= 1;
	char s[4];
	s[3] = '\0';
	for (size_t i = 3; i > 0; i--) {
		s[i - 1] = 'a' + k % 26;
		k /= 26;
	}
	puts(s);
	return 0;
}