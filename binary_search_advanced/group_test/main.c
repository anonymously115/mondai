#include <stdio.h>
#include <inttypes.h>

int main(void) {
	unsigned n;
	scanf("%u", &n);
	uint8_t ans = 0;
	while (n > 1) {
		ans += 1;
		n = (n + 1) / 2;
	}
	printf("%" PRIu8, ans);
	return 0;
}