#include <stdio.h>
#include <stdbool.h>

long long square(int x) {
	return (long long) x * x;
}

long long dist2(int x1, int y1, int x2, int y2) {
	return square(x2 - x1) + square(y2 - y1);
}

bool contact(int x1, int y1, int r1, int x2, int y2, int r2) {
	return dist2(x1, y1, x2, y2) <= square(r1 + r2);
}

int main(void) {
	int x1, y1, r1, x2, y2, r2;
	scanf("%d %d %d %d %d %d", &x1, &y1, &r1, &x2, &y2, &r2);
	puts(contact(x1, y1, r1, x2, y2, r2) ? "Yes" : "No");
	return 0;
}
