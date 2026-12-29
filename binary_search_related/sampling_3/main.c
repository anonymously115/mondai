#include <stdio.h>

int main(void) {
	int l, r;
	scanf("%d %d", &l, &r);
	printf("%f %f\n", l + (float) (r - l) / 3, r - (float) (r - l) / 3);
	return 0;
}