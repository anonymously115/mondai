#include <stdio.h>

int main(void) {
	int a;
	scanf("%d", &a);
	int max = a;
	int min = a;
	while (scanf("%d", &a) == 1) {
		if (a > max) {
			max = a;
		}
		if (a < min) {
			min = a;
		}
	}
	printf("%d %d\n", max, min);
	return 0;
}
