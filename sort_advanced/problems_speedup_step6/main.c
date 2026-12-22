#include <stdio.h>

typedef struct Pair {
	unsigned l;
	unsigned r;
} Pair;

int cmp(const void *a, const void *b) {
	Pair p = *(Pair*) a;
	Pair q = *(Pair*) b;
	if (p.r != q.r) {
		return (p.r > q.r) - (p.r < q.r);
	} else {
		return (p.l > q.l) - (p.l < q.l);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Pair P[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u %u", &P[i].l, &P[i].r);
		P[i].l -= 1;
	}
	qsort(P, sizeof(P) / sizeof(P[0]), sizeof(P[0]), cmp);
	int cnt = 0;
	unsigned end = 0;
	for (size_t i = 0; i < N; i++) {
		if (P[i].l >= end) {
			cnt += 1;
			end = P[i].r;
		}
	}
	printf("%d\n", cnt);
	return 0;
}
