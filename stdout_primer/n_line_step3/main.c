#include <stdio.h>

int main(void) {
	int N;
	scanf("%d", &N);
	for (int i = 0; i < N; printf("%d\n", ++i));
	return 0;
}
