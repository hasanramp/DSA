#include <stdio.h>
#define SIZE 10000000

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
	int a[SIZE];
	FILE *fptr;
	fptr = fopen("random_nums", "r");
	if (fptr == NULL) {
		printf("Couldn't open file!\n");
	}else {
		int i = 0;
		while (i < SIZE - 1 && fscanf(fptr, "%d", &a[i])) {
			i++;
		}
	}
	printf("reached here\n");
	quick_sort(a, 0, SIZE);
	int i = 1;
	while (a[i-1] <= a[i] && i < SIZE)
		i++;
	if (i < SIZE) {
		printf("Not sorted\n");
	}else {
		printf("Sorted\n");
	}
}
