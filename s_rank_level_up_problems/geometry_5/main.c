#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int root(int A[], int p) {
	if (A[p] < 0) {
		return p;
	}
	return A[p] = root(A, A[p]);
}

void unite(int A[], int a, int b) {
	if ((a = root(A, a)) == (b = root(A, b))) {
		return;
	}
	if (A[a] > A[b]) {
		A[a] = b;
	} else {
		if (A[a] == A[b]) {
			A[a] -= 1;
		}
		A[b] = a;
	}
}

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
	size_t N;
	int W, R;
	scanf("%zu %d %d", &N, &W, &R);
	int A[N + 2];
	memset(A, -1, sizeof(A));
	if (R >= W - R) {
		unite(A, N, N + 1);
	}
	int X[N], Y[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d", &X[i], &Y[i]);
		if (R >= X[i] - R) {
			unite(A, N, i);
		}
		if (X[i] + R >= W - R) {
			unite(A, N + 1, i);
		}
		for (size_t j = 0; j < i; j++) {
			if (contact(X[j], Y[j], R, X[i], Y[i], R)) {
				unite(A, j, i);
			}
		}
	}
	puts(root(A, N) == root(A, N + 1) ? "No" : "Yes");
	return 0;
}
