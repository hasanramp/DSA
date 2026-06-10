#include <stdio.h>

int abs_val(int x, int y) {
	return x > y ? x - y : y - x;
}

int place(int X[], int i, int k) {
	for (int j = 0; j < k; j++) {
		if ((abs_val(X[j], i) == abs_val(j, k)) || X[j] == i)
			return 0;
	}
	return 1;
}

void nqueens(int X[], int k, int n) {
	for (int i = 0; i < n; i++) {
		if (place(X, i, k)) {
			X[k] = i;
			if (k == n - 1) {
				for (int j = 0; j <= k; j++)
					printf("%d ", X[j]);
				printf("\n");
			}else {
				nqueens(X, k + 1, n);
			} 
		}
	}
}

int main() {
	int X[6];
	nqueens(X, 0, 5);
}
