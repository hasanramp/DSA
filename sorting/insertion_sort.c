#include <stdio.h>

#define SIZE 7

// 2853941
void insert(int *a, int i, int j) {
	int t = a[j];
	for (int k = j; k > i; k--) {
		a[k] = a[k - 1];
	}
	a[i] = t;
}

void display(int *a) {
	for (int i = 0; i < SIZE; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}

void insertion_sort(int *a) {
	for (int i = 1; i < SIZE; i++) {
		if (a[i] < a[i-1]) {
			int inserted = 0;
			for (int j = i - 2; j >= 0; j--) {
				if (a[j] < a[i]) {
					insert(a, j+1, i);
					inserted = 1;
					break;
				}
			}
			if (!inserted)
				insert(a, 0, i);

			
		}
		//display(a);
	}

}

int main() {
	int a[SIZE] = {1, 2, 8, 3, 9, 4, 5};
	insertion_sort(a);

	display(a);
	printf("\n");
}
