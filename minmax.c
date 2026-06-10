#include <stdio.h>

#define SIZE 10

void compare(int *a, int *b, int i, int j, int *min, int *max) {
	int min1, max1, min2, max2;
	if (i == 1) {
		min1 = a[0];
		max1 = a[0];
	}else {
		min1 = a[0];
		max1 = a[1];
	}

	if (j == 1) {
		min2 = a[0];
		max2 = a[0];
	}else {
		min2 = a[0];
		max2 = a[1];
	}

	if (min1 < min2)
		*min = min1;
	if (max1 > max2)
		*max = max1;

}

void minmax(int *a, int left, int right, int *min, int *max) {
	int min1, max1;
	//min1 = a[0];
	// max1 = a[0];
	if (left == right) {
		//printf("%d\n", left);
		*min = a[left]; 
		*max = a[left]; 
	}else if ((right - left) == 1) {
		if (a[right] > a[left]) {
			*min = a[left];
			*max = a[right];
		}else {
			*max = a[left];
			*min = a[right];
		}
	}else {
		int mid = (left + right)/ 2;
		int min1, min2, max1, max2;
		minmax(a, left, mid, &min1, &max1);
		minmax(a, mid + 1, right, &min2, &max2);

		if (min1 < min2)
			*min = min1;
		else
			*min = min2;

		if (max1 > max2)
			*max = max1;
		else
			*max = max2;

		// printf("%d %d %d %d %d %d %d %d\n",left, right, min1, max1, min2, max2, *min, *max);
		// printf("%d %d\n", left, right);
		
	}
}

/*
void minmax(int *a, int left, int right, int *min, int *max) {
	if ((right - left) == 2) {
		
	}
}
*/
int main() {
	int min, max;
	int a[SIZE] = {8, 5, 3, 2, 1, 9, 1, 7, 6, 4};
	// min = a[0];
	// max = a[0];
	minmax(a, 0, 9, &min, &max);
	printf("min: %d, max: %d\n", min, max);
}
