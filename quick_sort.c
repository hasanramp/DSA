#include <stdio.h>
#define size 1000000

void swap(int a[], int i, int j) {
	int temp = a[i];
	a[i] = a[j];
	a[j] = temp;
}
int partition(int a[], int left, int right) {
	int pi = a[right];
	int i = left;
	while (a[i] < pi && i < right) {

		i++;
	}
	a[right] = a[i];
	a[i] = pi;
	return i;
}
void quick_sort(int a[], int left, int right) {
	if (left < right) {
		int pi = partition(a, left, right);
		quick_sort(a, left, pi - 1);
		quick_sort(a, pi + 1, right);
	}
}



int main() {
	// int a[size];
	// FILE *fptr;
	// fptr = fopen("random_nums", "r");
	// if (fptr == NULL) {
	// 	printf("Couldn't open file!\n");
	// }else {
	// 	int i = 0;
	// 	while (fscanf(fptr, "%d", &a[i])) {
	// 		i++;
	// 		if (i >= size) {
	// 			printf("Max array size reached\n");
	// 			break;
	// 		}
	// 	}
	// }

	int a[] = {5, 4, 1, 2, 3, 6, 7, 2};
	int n = 8;
	quick_sort(a, 0, n - 1);
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}
