#include <stdio.h>

int main(void) {
	unsigned a, b, c, d;
	scanf("%u %u %u %u", &a, &b, &c, &d);
	printf("%u/%u\n", a + c, b + d);
	return 0;
}