#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
	double x = *(double*) a;
	double y = *(double*) b;
	return (x < y) - (x > y);
}

int main(void) {
	size_t N, K;
	scanf("%zu %zu", &N, &K);
	unsigned W[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &W[i]);
	}
	unsigned V[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &V[i]);
	}
	double left = (double) V[0] / W[0];
	double right = (double) V[0] / W[0];
	for (size_t i = 1; i < N; i++) {
		double tmp = (double) V[i] / W[i];
		if (tmp < left) {
			left = tmp;
		}
		if (tmp > right) {
			right = tmp;
		}
	}
	while (left < right) {
		double mid = (left + right) / 2;
		if (mid == left || mid == right) {
			break;
		}
		double temp[N];
		for (size_t i = 0; i < N; i++) {
			temp[i] = V[i] - mid * W[i];
		}
		qsort(temp, sizeof(temp) / sizeof(temp[0]), sizeof(temp[0]), cmp);
		double tmp = 0;
		for (size_t i = 0; i < K; i++) {
			tmp += temp[i];
		}
		if (tmp < 0) {
			right = mid;
		} else {
			left = mid;
		}
	}
	printf("%lf\n", left);
	return 0;
}
