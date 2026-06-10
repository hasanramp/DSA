#include <stdio.h>
#define SIZE 10

// 2853941

void swap(int *a, int i, int j) {
	int t = a[i];
	a[i] = a[j];
	a[j] = t;
}

void selection_sort(int *a) {
	for (int i = 0; i < SIZE; i++) {
		int min = i;
		for (int j = i + 1; j < SIZE; j++) {
			if (a[j] < a[min])
				min = j;
		}
		if (min != i)
			swap(a, i, min);
	}
}

int main() {
	int a[SIZE];
	printf("Enter numbers of array: \n");
	for (int i = 0; i < SIZE; i++) {
		scanf("%d", &a[i]);
	}
	printf("\n");
	selection_sort(a);
	for (int i = 0; i < SIZE; i++) {
		printf("%d", a[i]);
	}
	printf("\n");
}
