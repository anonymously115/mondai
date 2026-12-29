#include <stdio.h>
#include <math.h>

double maximum(size_t n, double a[n], double b[n], double x) {
	double max = -INFINITY;
	for (size_t i = 0; i < n; i++) {
		double y = a[i] * x + b[i];
		if (y > max) {
			max = y;
		}
	}
	return max;
}

int main(void) {
	const double phi = (1 + sqrt(5)) / 2;
	size_t N;
	scanf("%zu", &N);
	double A[N], B[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%lf %lf", &A[i], &B[i]);
	}
	double left = -1e9;
	double right = 1e9;
	double x1 = NAN;
	double x2 = NAN;
	double y1 = NAN;
	double y2 = NAN;
	while (left < right) {
		if (isnan(x1)) {
			x1 = left + (right - left) / (phi + 1);
			if (left == x1 || x1 == x2) {
				break;
			}
			y1 = maximum(N, A, B, x1);
		}
		if (isnan(x2)) {
			x2 = right - (right - left) / (phi + 1);
			if (x1 == x2 || x2 == right) {
				break;
			}
			y2 = maximum(N, A, B, x2);
		}
		if (y1 < y2) {
			right = x2;
			x2 = x1;
			y2 = y1;
			x1 = y1 = NAN;
		} else if (y1 > y2) {
			left = x1;
			x1 = x2;
			y1 = y2;
			x2 = y2 = NAN;
		} else {
			left = x1;
			right = x2;
			x1 = x2 = y1 = y2 = NAN;
		}
	}
	double mid = (left + right) / 2;
	printf("%lf %lf\n", mid, maximum(N, A, B, mid));
	return 0;
}