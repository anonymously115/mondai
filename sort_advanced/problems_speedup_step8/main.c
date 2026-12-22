#include <stdio.h>
#include <stdlib.h>

typedef struct Pair {
	int y;
	int x;
} Pair;

int dist(const Pair *p) {
	return abs(p->y) + abs(p->x);
}

int cmp(const void *a, const void *b) {
	const Pair *p = (const Pair*) a;
	const Pair *q = (const Pair*) b;
	int x = dist(p);
	int y = dist(q);
	return (x > y) - (x < y);
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Pair P[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d", &P[i].y, &P[i].x);
	}
	qsort(P, sizeof(P) / sizeof(P[0]), sizeof(P[0]), cmp);
	for (size_t i = 0; i < N; i++) {
		printf("%d %d\n", P[i].y, P[i].x);
	}
	return 0;
}
