#include <stdio.h>
#include <string.h>

int main(void) {
	char S[] = "He likes paiza";
	char *s = strtok(S, " ");
	while (s) {
		puts(s);
		s = strtok(NULL, " ");
	}
	return 0;
}
