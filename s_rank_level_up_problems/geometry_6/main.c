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

bool contact1(int x1, int y1, int r1, int x2, int y2, int r2) {
	return dist2(x1, y1, x2, y2) <= square(r1 + r2);
}

bool contact2(int x1, int y1, int r, int x2, int y2, int x3, int y3) {
	if (x1 < x2)
		if (y1 < y2)
			return dist2(x1, y1, x2, y2) <= square(r);
		else if (y3 < y1)
			return dist2(x1, y1, x2, y3) <= square(r);
		else
			return x2 - x1 <= r;
	else if (x3 < x1)
		if (y1 < y2)
			return dist2(x1, y1, x3, y2) <= square(r);
		else if (y3 < y1)
			return dist2(x1, y1, x3, y3) <= square(r);
		else
			return x1 - x3 <= r;
	else if (y1 < y2)
		return y2 - y1 <= r;
	else if (y3 < y1)
		return y1 - y3 <= r;
	else
		return true;
	return false;
}

bool contact3(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4) {
	return x1 <= x4 && y1 <= y4 && x2 >= x3 && y2 >= y3;
}

bool contact(int xs1, int ys1, int xe1, int ye1, int xs2, int ys2, int xe2, int ye2, int r) {
	if (contact1(xs1, ys1, r, xs2, ys2, r)) return true;
	if (contact1(xs1, ys1, r, xe2, ye2, r)) return true;
	if (contact1(xe1, ye1, r, xs2, ys2, r)) return true;
	if (contact1(xs1, ys1, r, xe2, ye2, r)) return true;
	if (xs1 == xe1) {
		if (contact2(xs2, ys2, r, xs1 - r, ys1, xe1 + r, ye1)) return true;
		if (contact2(xe2, ye2, r, xs1 - r, ys1, xe1 + r, ye1)) return true;
	} else if (ys1 == ye1) {
		if (contact2(xs2, ys2, r, xs1, ys1 - r, xe1, ye1 + r)) return true;
		if (contact2(xe2, ye2, r, xs1, ys1 - r, xe1, ye1 + r)) return true;
	}
	if (xs2 == xe2) {
		if (contact2(xs1, ys1, r, xs2 - r, ys2, xe2 + r, ye2)) return true;
		if (contact2(xe1, ye1, r, xs2 - r, ys2, xe2 + r, ye2)) return true;
	} else if (ys2 == ye2) {
		if (contact2(xs1, ys1, r, xs2, ys2 - r, xe2, ye2 + r)) return true;
		if (contact2(xe1, ye1, r, xs2, ys2 - r, xe2, ye2 + r)) return true;
	}
	if (xs1 == xe1) {
		if (xs2 == xe2) {
			if (contact3(xs1 - r, ys1, xe1 + r, ye1, xs2 - r, ys2, xe2 + r, ye2)) return true;
		} else if (ys2 == ye2) {
			if (contact3(xs1 - r, ys1, xe1 + r, ye1, xs2, ys2 - r, xe2, ye2 + r)) return true;
		}
	} else if (ys1 == ye1) {
		if (xs2 == xe2) {
			if (contact3(xs1, ys1 - r, xe1, ye1 + r, xs2 - r, ys2, xe2 + r, ye2)) return true;
		} else if (ys2 == ye2) {
			if (contact3(xs1, ys1 - r, xe1, ye1 + r, xs2, ys2 - r, xe2, ye2 + r)) return true;
		}
	}
	return false;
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
	int xs[N], ys[N], xe[N], ye[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d %d %d %d", &xs[i], &ys[i], &xe[i], &ye[i]);
		if (R >= xs[i] - R) {
			unite(A, N, i);
		}
		if (W - R <= xe[i] + R) {
			unite(A, N + 1, i);
		}
		for (size_t j = 0; j < i; j++) {
			if (contact(xs[i], ys[i], xe[i], ye[i], xs[j], ys[j], xe[j], ye[j], R)) {
				unite(A, i, j);
			}
		}
	}
	puts(root(A, N) == root(A, N + 1) ? "No" : "Yes");
	return 0;
}
