#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <limits.h>

uint8_t floor_log2(unsigned n) {
	if (!n) {
		return 0xFF;
	}
	return -~floor_log2(n >> 1);
}

uint8_t ceil_log2(unsigned n) {
	if (!n) {
		return 0xFF;
	}
	return -~floor_log2(~-n);
}

unsigned min(unsigned s, unsigned t) {
	return s < t ? s : t;
}

void update(size_t n, unsigned S[], size_t k, unsigned s) {
	n = 1 << ceil_log2(n);
	k += n - 1;
	S[k] = s;
	while (k) {
		k = (k - 1) / 2;
		S[k] = min(S[2 * k + 1], S[2 * k + 2]);
	}
}

unsigned _minimum(unsigned S[], size_t a, size_t b, size_t l, size_t r, size_t k) {
	if (b <= l || r <= a) {
		return UINT_MAX;
	} else if (a <= l && r <= b) {
		return S[k];
	} else {
		size_t m = (l + r) / 2;
		return min(_minimum(S, a, b, l, m, 2 * k + 1), _minimum(S, a, b, m, r, 2 * k + 2));
	}
}

unsigned minimum(size_t n, unsigned S[], size_t a, size_t b) {
	return _minimum(S, a, b, 0, 1 << ceil_log2(n), 0);
}

int main(void) {
	size_t n, T, Q;
	scanf("%zu %zu %zu", &n, &T, &Q);
	unsigned s[n];
	memset(s, 0, sizeof(s));
	for (size_t i = 0; i < n; i++) {
		scanf("%u", &s[i]);
	}
	size_t N = 1 << ceil_log2(n);
	unsigned S[T + 1][2 * N - 1];
	memset(S, 0xFF, sizeof(S));
	memcpy(&S[0][N - 1], s, sizeof(s));
	for (size_t i = N - 1; i > 0; i--) {
		S[0][i - 1] = min(S[0][2 * i - 1], S[0][2 * i]);
	}
	size_t C[T];
	unsigned D[T];
	for (size_t t = 0; t < T; t++) {
		scanf("%zu %u", &C[t], &D[t]);
		s[--C[t]] -= D[t];
		memcpy(S[t + 1], S[t], sizeof(S[t]));
		update(N, S[t + 1], C[t], s[C[t]]);
	}
	while (Q--) {
		size_t a, b;
		unsigned x;
		scanf("%zu %zu %u", &a, &b, &x);
		size_t left = 0;
		size_t right = T + 1;
		while (left < right) {
			size_t mid = (left + right) / 2;
			if (minimum(N, S[mid], a, b) > x) {
				left = mid + 1;
			} else {
				right = mid;
			}
		}
		if (right == T + 1) {
			printf("%d\n", -1);
		} else {
			printf("%zu\n", right);
		}
	}
	return 0;
}