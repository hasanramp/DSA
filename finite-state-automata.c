#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct row {
	char *s;
	int l;
	int pointer[MAX];
}row;

row rows[MAX];

void slice(const char* str, char* result, size_t start, size_t end) {
    strncpy(result, str + start, end - start);
}

void initialise_rows(char c[MAX], int n) {
	for (int i = 0; i < n; i++) {
		slice(c, rows[i].c, 1, i + 1);
		rows[i].l = i + 1;

	}
}
