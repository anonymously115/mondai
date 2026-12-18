#include <stdio.h>
#include <string.h>

const unsigned P = 1000000007;

void extgcd(unsigned a, unsigned b, long long *x, long long *y) {
	if (b) {
		extgcd(b, a % b, y, x);
		*y -= (a / b) * *x;
	} else {
		*x = 1;
		*y = 0;
	}
}

unsigned modinv(unsigned x) {
	long long y, z;
	extgcd(x, P, &y, &z);
	return ((unsigned) (y % P) + P) % P;
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	unsigned modinv2 = modinv(2);
	unsigned long long DP[N + 1];
	DP[0] = 1;
	for (size_t i = 0; i < N; i++) {
		unsigned long long dp[i + 2];
		memset(dp, 0, sizeof(dp));
		if (A[i] == 1) {
			for (size_t j = 0; j <= i; j++) {
				if (j < i - j) {
					dp[j] = (dp[j] + DP[j] * modinv2) % P;
					dp[j + 1] = (dp[j + 1] + DP[j] * modinv2) % P;
				} else {
					dp[j + 1] = DP[j];
				}
			}
		} else if (A[i] == 2) {
			for (size_t j = 0; j <= i; j++) {
				if (j <= i - j) {
					dp[j] = DP[j];
				} else {
					dp[j] = (dp[j] + DP[j] * modinv2) % P;
					dp[j + 1] = (dp[j + 1] + DP[j] * modinv2) % P;
				}
			}
		}
		memcpy(DP, dp, sizeof(dp));
	}
	unsigned long long total = 0;
	for (size_t i = 0; i <= N; i++) {
		total = (total + DP[i] * i) % P;
	}
	printf("%llu\n", total * modinv(N) % P);
	return 0;
}
