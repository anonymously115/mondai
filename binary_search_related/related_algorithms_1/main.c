#include <stdio.h>
#include <float.h>

int main(void) {
	size_t N;
	double T;
	scanf("%zu %lf", &N, &T);
	double L[N + 2], R[N + 2];
	L[0] = 0.0;
	R[0] = 0.0;
	double left = 0;
	for (size_t i = 1; i <= N; i++) {
		scanf("%lf %lf", &L[i], &R[i]);
		left += R[i];
	}
	scanf("%lf", &L[N + 1]);
	R[N + 1] = 0.0;
	double right = left + L[N + 1] / T;
	while (left < right) {
		double mid = (left + right) / 2;
		if (left == mid || mid == right) {
			break;
		}
		double speed = mid;
		double time = 0;
		for (size_t i = 0; i <= N; i++) {
			if (speed <= 0.0) {
				time = DBL_MAX;
				break;
			}
			time += (L[i + 1] - L[i]) / speed;
			speed -= R[i + 1];
		}
		if (time > T) {
			left = mid;
		} else {
			right = mid;
		}
	}
	printf("%lf\n", right);
	return 0;
}