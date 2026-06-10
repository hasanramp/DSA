#include <stdio.h>
#define SIZE 7

void display(int *a) {
	for (int i = 0; i < SIZE; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}
void swap(int *a, int i, int j) {
	int t = a[i];
	a[i] = a[j];
	a[j] = t;
}

int partition(int *a, int low, int high) {
	int i = low;
	int j = high;
	int pivot = a[i];
	while (i < j) {
		while (a[i] <= pivot && i <= high - 1) {
			i++;
		}

		while (a[j] >= pivot && j >= low + 1) {
			j--;
		}

		if (i < j)
			swap(a, i, j);
	}
	swap(a, low, j);
	return j;
}

void quick_sort(int *a, int low, int high) {
	if (low < high) {
		int pi = partition(a, low, high);
		quick_sort(a, low, pi - 1);
		quick_sort(a, pi + 1,high);
	}
}

int main() {
	int a[SIZE] = {8, 2, 5, 3, 9, 4, 1};
	quick_sort(a, 0, SIZE);
	display(a);
}
