#include <stdio.h>
#include <math.h>

int main(void) {
	unsigned l, r;
	scanf("%u %u", &l, &r);
	printf("%lf\n", sqrt(l * r));
	return 0;
}