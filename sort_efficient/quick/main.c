#include <stdio.h>

static unsigned count;

void swap(int *a, int *b) {
	int c = *a;
	*a = *b;
	*b = c;
}

void quick_sort(int A[], size_t left, size_t right) {
	if (left + 1 >= right) {
		return;
	}
	int pivot = A[right - 1];
	size_t cur_index = left;
	for (size_t i = left; i < right - 1; i++) {
		if (A[i] < pivot) {
			swap(&A[cur_index++], &A[i]);
			count += 1;
		}
	}
	swap(&A[cur_index], &A[right - 1]);
	quick_sort(A, left, cur_index);
	quick_sort(A, cur_index + 1, right);
}

int main(void) {
	size_t N;
	scanf("%zu", &N);
	int A[N];
	for (size_t i = 0; i < N; i++) {
		scanf("%d", &A[i]);
	}
	quick_sort(A, 0, N);
	for (size_t i = 0; i < N; i++) {
		if (i) putchar(' ');
		printf("%d", A[i]);
	}
	puts("");
	printf("%u\n", count);
}
