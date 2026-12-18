#include <stdio.h>
#include <stdbool.h>

long long square(int x) {
	return (long long) x * x;
}

long long dist2(int x1, int y1, int x2, int y2) {
	return square(x2 - x1) + square(y2 - y1);
}

bool contact(int x1, int y1, int r, int x2, int y2, int x3, int y3) {
	if (x1 < x2) {
		if (y1 < y2) {
			return dist2(x1, y1, x2, y2) <= square(r);
		} else if (y3 < y1) {
			return dist2(x1, y1, x2, y3) <= square(r);
		} else {
			return x2 - x1 <= r;
		}
	} else if (x3 < x1) {
		if (y1 < y2) {
			return dist2(x1, y1, x3, y2) <= square(r);
		} else if (y3 < y1) {
			return dist2(x1, y1, x3, y3) <= square(r);
		} else {
			return x1 - x3 <= r;
		}
	} else {
		if (y1 < y2) {
			return y2 - y1 <= r;
		} else if (y3 < y1) {
			return y1 - y3 <= r;
		} else {
			return true;
		}
	}
	return false;
}

int main(void) {
	int x1, y1, r, x2, y2, x3, y3;
	scanf("%d %d %d %d %d %d %d", &x1, &y1, &r, &x2, &y2, &x3, &y3);
	puts(contact(x1, y1, r, x2, y2, x3, y3) ? "Yes" : "No");
	return 0;
}
