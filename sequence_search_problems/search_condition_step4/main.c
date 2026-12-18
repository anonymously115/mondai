#include <stdio.h>
#include <stdlib.h>

typedef struct Point {
	int x;
	int y;
} Point;

unsigned dist(const Point *p, const Point *q) {
	return (unsigned) abs(p->x - q->x) + (unsigned) abs(p->y - q->y);
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Point P[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d", &P[i].x, &P[i].y);
	}
	unsigned k;
	scanf("%u", &k);
	int cnt = 0;
	for (size_t i = 0; i < N; i++) {
		cnt += dist(&P[i], &P[N - 1]) <= k;
	}
	printf("%d\n", cnt);
	return 0;
}
