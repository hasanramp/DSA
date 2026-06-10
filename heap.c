#include <stdio.h>

#define MAX 1000

typedef struct Heap {
	int heap[MAX];
	int size;
}Heap;

void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int get_parent(int n) {
	int parent;
	if (n == 0)
		return 0;
	if (n % 2 == 0) {
		parent = n / 2 - 1;
	}else {
		parent = n / 2;
	}
	return parent;
}

void insert(int a, Heap* heap) {
	if (heap->size >= MAX - 1) {
		printf("Heap size has reached maximum. Cannot insert element.\n");
		return;
	}

	heap->size++;
	heap->heap[heap->size] = a;

	int curr = heap->size;
	int parent = get_parent(curr);


	while ((heap->heap[parent] > heap->heap[curr]) && (parent >= 0) && (curr >= 0)) {
		swap(&heap->heap[parent], &heap->heap[curr]);
		curr = parent;
		parent = get_parent(curr);
// int main() {
	}
}

int min(Heap* heap, int a, int b) {
	if (heap->heap[a] < heap->heap[b])
		return a;
	return b;
}

void print(Heap *heap) {
	for (int i = 0; i <= heap->size; i++) {
		printf("%d ", heap->heap[i]);
	}
	printf("\n");
}

void delete(Heap *heap) {
	if (heap->size == -1) {
		printf("Heap is empty\n");	
		return;
	}

	int x = heap->heap[0];
	int y = heap->heap[heap->size];
	heap->size--;
	heap->heap[0]= y;

	int curr = 0;
	int c1 = 1;
	int c2 = 2;
	int child = min(heap, c1, c2);

	while (heap->heap[curr] > heap->heap[child]) {
		swap(&heap->heap[curr], &heap->heap[child]);
		curr = child;
		c1 = 2*curr + 1;
		c2 = 2*curr + 2;
		if (c1 > heap->size || c2 > heap->size)
			break;
		child = min(heap, c1, c2);
		print(heap);
	}
}

int main() {
	int a[] = {6, 7, 8, 9, 10, 1, 2, 3, 4, 5};
	Heap heap;
	heap.size = 0;
	heap.heap[0] = 6;
	for (int i = 1; i < 10; i++) {
		insert(a[i], &heap);
	}

	print(&heap);

	delete(&heap);

	print(&heap);
}
