#include <stdio.h>

#define SIZE 10


void merge(int *a, int low, int mid, int high) {
	int n1[SIZE];
	int n2[SIZE];

	int s1 = mid - low + 1;
	int s2 = high - mid;
	int i, k;
	int j = 0;
	for (i = 0; i <= s1; i++) {
		n1[i] = a[i + low];
	}
	for (i = 0; i <= s1; i++) {
		n2[i] = a[i + mid + 1];
	}

	i = 0;
	j = 0;
	k = low;

	while (i < s1 && j < s2) {
		if (n1[i] == n2[j]) {
			a[k] = n1[i];
			i++;
			j++;
		}else if (n1[i] < n2[j]) {
			a[k] = n1[i];
			i++;
		}else {
			a[k] = n2[j];
			j++;
		}
		k++;
	}

	while (i < s1) {
			a[k] = n1[i];
			i++;
			k++;
	}

	while (j < s2) {
		a[k] = n2[j];
		j++;
		k++;
	}
}


void merge_sort(int* a, int low, int high) {
	if (low < high) {
		int mid = (low + high) / 2;
		merge_sort(a, low, mid);
		merge_sort(a, mid + 1, high);

		merge(a, low, mid, high);
	}
}

int main() {
	int a[SIZE] = {4, 9, 6, 1, 5, 9, 2, 8, 10, 0};
	merge_sort(a, 0, SIZE - 1);

	for (int i = 0; i < SIZE; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}
