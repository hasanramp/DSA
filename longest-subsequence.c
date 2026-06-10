#include <stdio.h>

#define MAX 99

typedef struct cell {
	int val;
	int pointer[2];
	int character;
}cell;


int main() {
	int n1, n2, i, j;
	cell mat[MAX + 1][MAX + 1]; 
	char a[MAX], b[MAX], s[MAX];
	char c;

	printf("Enter length of first string: ");
	scanf("%d", &n1);
	// printf("%d\n", n1);
	scanf("%c", &c);
	for (int i = 0; i < n1; i++) {
		// printf("%d: \n", i);
		scanf("%c", &a[i]);
	}
	printf("Enter length of second string: ");
	scanf("%d", &n2);
	scanf("%c", &c);
	for (i = 0; i < n2; i++) {
		scanf("%c", &b[i]);
	}
	for (i = 0; i < n1; i++) {
		printf("%c", a[i]);
	}
	printf("\n");
	for (i = 0; i < n2; i++) {
		printf("%c", b[i]);
	}
	printf("\n");

	for (i = 0; i < n1; i++) {
		mat[i][0].val = 0;
		mat[i][0].pointer[0] = -1;
		mat[i][0].pointer[1] = -1;
		mat[i][0].character = -1;
	}
	for (i = 0; i < n2; i++) {
		mat[0][i].val = 0;
		mat[0][i].pointer[0] = -1;
		mat[0][i].pointer[1] = -1;
		mat[i][0].character = -1;
	}

	for (i = 1; i <= n1; i++) {
		for (j = 1; j <= n2; j++) {
			if (a[i - 1] == b[j - 1]) {
				mat[i][j].val = 1 + mat[i - 1][j - 1].val;
				mat[i][j].pointer[0] = i - 1;
				mat[i][j].pointer[1] = j - 1;
				mat[i][j].character = a[i - 1];
				// printf("reached here");
			}else {
				if (mat[i][j-1].val > mat[i-1][j].val) {
					mat[i][j].val = mat[i][j-1].val;
					mat[i][j].pointer[0] = i;
					mat[i][j].pointer[1] = j - 1;
				}else {
					mat[i][j].val = mat[i-1][j].val;
					mat[i][j].pointer[0] = i - 1;
					mat[i][j].pointer[1] = j;
				}
				mat[i][j].character = -1;
			}
		}
	}

	for (i = 0; i <= n1; i++) {
		for (j = 0; j <= n2; j++) {
			printf("%d ", mat[i][j].val);
		}
		printf("\n");
	}

	int len_lcs = mat[n1][n2].val;
	printf("%d\n", len_lcs);

	i = n1;
	j = n2;
	int k = 0;
	int x, y;
	while (i != 0 && j != 0) {
		if (mat[i][j].character != -1) {
			s[k] = mat[i][j].character;
			/*
			printf("%d, %d\n ", i, j);
			printf("%c\n", s[k]);
			*/
			k++;
		}
		x = mat[i][j].pointer[0];
		y = mat[i][j].pointer[1];
		i = x;
		j = y;
	}
	printf("\n%d %d\n", i, j);
	for (i = len_lcs; i >= 0; i--) {
		printf("%c", s[i]);
	}
	printf("\n");
	printf("%d\n", k);

}
