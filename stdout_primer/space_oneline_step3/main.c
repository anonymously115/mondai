#include <stdio.h>

int main(void) {
	for (int i = 0; i < 10; printf("%d ", ++i));
	puts("");
	return 0;
}
