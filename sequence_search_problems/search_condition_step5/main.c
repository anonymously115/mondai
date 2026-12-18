#include <stdio.h>
#include <stdlib.h>

typedef struct Point {
	int x;
	int y;
} Point;

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Point P[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d", &P[i].x, &P[i].y);
	}
	Point S, T;
	scanf("%d %d", &S.x, &T.x);
	Point T;
	scanf("%d %d", &S.y, &T.y);
	int cnt = 0;
	for (size_t i = 0; i < N; i++) {
		cnt += (S.x <= P[i].x && P[i].x <= T.x && S.y <= P[i].y && P[i].y <= T.y);
	}
	printf("%d\n", cnt);
	return 0;
}
