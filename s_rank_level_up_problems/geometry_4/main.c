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
	scanf("%zu", &N);
	int A[N];
	memset(A, -1, sizeof(A));
	int X[N], Y[N], R[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d %d", &X[i], &Y[i], &R[i]);
		for (size_t j = 0; j < i; j++) {
			if (contact(X[j], Y[j], R[j], X[i], Y[i], R[i])) {
				unite(A, j, i);
			}
		}
	}
	int r0 = root(A, 0);
	for (size_t i = 1; i <= N; i++) {
		if (i == N) {
			puts("Yes");
			break;
		}
		if (root(A, i) != r0) {
			puts("No");
			break;
		}
	}
	return 0;
}
