#include <stdio.h>
#include <stdbool.h>

bool contact(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4) {
//	return !(x1 > x4 || y1 > y4 || x2 < x3 || y2 < y3);
	return x1 <= x4 && y1 <= y4 && x2 >= x3 && y2 >= y3;
}

int main(void) {
	int x1, y1, x2, y2, x3, y3, x4, y4;
	scanf("%d %d %d %d %d %d %d", &x1, &y1, &x2, &y2, &x3, &y3, &x4, &y4);
	puts(contact(x1, y1, x2, y2, x3, y3, x4, y4) ? "Yes" : "No");
	return 0;
}
