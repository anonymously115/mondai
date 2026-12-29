#include <stdio.h>
#include <string.h>

typedef struct Student {
	char name[11];
	unsigned score;
} Student;

int main(void) {
	size_t N;
	scanf("%zu", &N);
	Student students[N];
	memset(students, 0, sizeof(students));
	for (size_t i = 0; i < N; i++) {
		scanf("%10s %u", students[i].name, &students[i].score);
	}
	unsigned k, l;
	scanf("%u %u", &k, &l);
	for (size_t i = 0; i < N; i++) {
		if (k <= students[i].score && students[i].score <= l) {
			puts(students[i].name);
		}
	}
	return 0;
}
