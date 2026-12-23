#include <stdio.h>
#include <inttypes.h>
#include <math.h>

int main(void) {
	size_t N;
	unsigned K;
	scanf("%zu %u", &N, &K);
	unsigned A[N];
	uintmax_t sum = 0;
	for (size_t i = 0; i < N; i++) {
		scanf("%u", &A[i]);
		sum += A[i];
	}
	double right = (double) sum / K;
	double left = right;
	for (size_t i = 0; i < N; i++) {
		double tmp = A[i] / ceil(A[i] / right);
		if (tmp < left) {
			left = tmp;
		}
	}
	while (left < right) {
		double mid = (left + right) / 2;
		if (mid == left || mid == right) {
			break;
		}
		unsigned k = 0;
		for (size_t i = 0; i < N; i++) {
			k += (unsigned) floor(A[i] / mid);
		}
		if (k < K) {
			right = mid;
		} else {
			left = mid;
		}
	}
	printf("%lf\n", left);
	return 0;
}
