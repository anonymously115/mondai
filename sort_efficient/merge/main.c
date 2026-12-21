#include <stdio.h>
#include <limits.h>

static unsigned count;

void merge(int A[], size_t left, size_t mid, size_t right) {
	size_t nl = mid - left;
	size_t nr = right - mid;
	int L[nl + 1];
	for (size_t i = 0; i < nl; i++) {
		L[i] = A[left + i];
	}
	int R[nr + 1];
	for (size_t i = 0; i < nr; i++) {
		R[i] = A[mid + i];
	}
	L[nl] = INT_MAX;
	R[nr] = INT_MAX;
	size_t lindex = 0;
	size_t rindex = 0;
	for (size_t i = left; i < right; i++) {
		if (L[lindex] < R[rindex]) {
			A[i] = L[lindex++];
		} else {
			A[i] = R[rindex++];
			count += 1;
		}
	}
}

void merge_sort(int A[], size_t left, size_t right) {
	if (left + 1 < right) {
		size_t mid = (left + right) / 2;
		merge_sort(A, left, mid);
		merge_sort(A, mid, right);
		merge(A, left, mid, right);
	}
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	merge_sort(A, 0, N);
	for (size_t i = 0; i < N; i++) {
		if (i) putchar(' ');
		printf("%d", A[i]);
	}
	puts("");
	printf("%u\n", count);
	return 0;
}
