#include <stdio.h>
#include <string.h>

#define MAX 100

void get_lsp(char p[], int *lsp, int m) {
	lsp[0] = 0;
	int k = 0;
	for (int q = 1; q < m; q++) {
		while ((k > 0) && (p[k] != p[q]))
			k = lsp[k];

		if (p[k] == p[q]) {
			k++;
		}
		lsp[q] = k;
	}
}

int main() {
	int lsp[MAX];
	char p[MAX], s[MAX];
	int m;


	printf("Enter pattern: ");
	scanf("%s", p);

	m = strlen(p);
	printf("length of pattern: %d\n", m); 
	get_lsp(p, lsp, m);

	for (int i = 0; i < m; i++) {
		printf("%d ", lsp[i]);
	}
	printf("\n");
	printf("Enter string: ");
	scanf("%s", s);

	int n = strlen(s);

	printf("length of string: %d\n", n);
	int q = 0;
	for (int i = 1; i < n; i++) {
		while ((q > 0) && (p[q + 1] != s[i])) {
			q = lsp[q];
		}

		if (i == 12) {
			printf("%c %c", p[q], s[i]);
		}

		if (p[q + 1] == s[i]) {
			printf("Reachd here %d\n", q);
			q++;
		}
		if (q == m - 1) {
			printf("%d\n", i);
			printf("Pattern occurs with shift %d\n", i - m + 1);
			q = lsp[q];
		}
	}
}
