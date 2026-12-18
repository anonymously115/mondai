#include <stdio.h>
#include <string.h>

int main(void) {
	char S[] = "one two three four five";
	char *s = strtok(S, " ");
	while (s) {
		puts(s);
		s = strtok(NULL, " ");
	}
	return 0;
}
