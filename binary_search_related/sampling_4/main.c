#include <stdio.h>
#include <math.h>

int main(void) {
    const double phi = (1 + sqrt(5)) / 2;
	unsigned l, r;
	scanf("%u %u", &l, &r);
	printf("%lf %lf\n", l + (r - l) / (phi + 1), r - (r - l) / (phi + 1));
	return 0;
}