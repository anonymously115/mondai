#include <stdio.h>
#include <inttypes.h>
#include <math.h>

typedef struct Pipe {
	unsigned length;
	unsigned count;
} Pipe;

int cmp(const void *a, const void *b) {
	const Pipe *p = (Pipe*) a;
	const Pipe *q = (Pipe*) b;
	uintmax_t x = (uintmax_t) p->length * (q->count + 1);
	uintmax_t y = (uintmax_t) q->length * (p->count + 1);
	return (x > y) - (x < y);
}

void swap(Pipe *a, Pipe *b) {
	Pipe c = *a;
	*a = *b;
	*b = c;
}

void up_heap(size_t n, Pipe P[n + 1]) {
	if (n == 0) {
		return;
	}
	size_t m = (n - 1) / 2;
	if (cmp(&P[m], &P[n]) < 0) {
		swap(&P[m], &P[n]);
		up_heap(m, P);
	}
}

void heap_push(size_t n, Pipe P[n + 1], Pipe p) {
	P[n] = p;
	up_heap(n, P);
}

void down_heap(size_t n, Pipe P[n], size_t k) {
	size_t l = 2 * k + 1;
	if (l >= n) {
		return;
	}
	size_t r = 2 * k + 2;
	size_t c = r < n && cmp(&P[l], &P[r]) < 0 ? r : l;
	if (cmp(&P[k], &P[c]) < 0) {
		swap(&P[k], &P[c]);
		down_heap(n, P, c);
	}
}

Pipe heap_pop(size_t n, Pipe P[n]) {
	if (n == 0) {
		return (Pipe) { } ;
	}
	Pipe p = P[0];
	P[0] = P[n - 1];
	down_heap(n - 1, P, 0);
	return p;
}

int main(void) {
	size_t N;
	unsigned K;
	scanf("%zu %u", &N, &K);
	Pipe P[N];
	for (size_t i = 0; i < N; i++) {
		Pipe p = { };
		scanf("%u", &p.length);
		heap_push(i, P, p);
	}
	double ans = INFINITY;
	while (K--) {
		Pipe p = heap_pop(N, P);
		ans = (double) p.length / ++p.count;
		heap_push(N - 1, P, p);
	}
	printf("%lf\n", ans);
	return 0;
}
