#include <stdio.h>

int main(void) {
	unsigned n, p;
	scanf("%u %u", &n, &p);
	unsigned long long f = 1ULL;
	for (unsigned x = 1; x <= n; x++) {
		f *= x;
		f %= p;
		printf("%llu\n", f);
	}
	return 0;
}
