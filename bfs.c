#include <stdio.h>
#include <stdlib.h>

#define MAX 7
typedef struct Queue {
	int data[MAX];
	int front;
	int rear;
}Queue;

void initialize(Queue* q) {
	q->front = -1;
	q->rear = -1;
}

int isEmpty(Queue* q) {
	if ((q->front == -1 && q->rear == -1) || (q->front > q->rear))
		return 1;
	return 0;
}

int isFull(Queue* q) {
	if (q->rear == (MAX - 1))
		return 1;
	return 0;
}

void enqueue(Queue* q, int a) {
	if (isFull(q)) {
		printf("Queue is full\n");
	}else if (q->front == -1 && q->rear == -1) {
		q->front = 0;
		q->rear = 0;
		q->data[0] = a;
	}else {
		q->rear++;
		q->data[q->rear] = a;
	}

}

int  dequeue(Queue* q) {
	int a;
	if (isEmpty(q)) {
		printf("Queue is empty!\n");
		return -1;
	}else if (q->front == q->rear - 1) {
		a = q->data[q->front];
		q->front = -1;
		q->rear = -1;
		
	}else {
		a = q->data[q->front];
		q->front++;
	}
	return a;
}

void display(Queue* q) {
	if (isEmpty(q)) {
		printf("Queue is empty. Can't display\n");
		return;
	}
	for (int i = q->front; i < q->rear; i++) {
		printf("%d ", dequeue(q));
	}
}

int main() {
	int visited[7] = {0, 0, 0, 0, 0, 0, 0};
	int a[7][7] = {
		{0, 1, 1, 0, 0, 0, 0},
		{1, 0, 0, 1, 0, 0, 0},
		{1, 0, 0, 0, 1, 1, 0},
		{0, 1, 0, 0, 0, 0, 1},
		{0, 0, 1, 0, 0, 1, 1},
		{0, 0, 1, 0, 1, 0, 0},
		{0, 0, 0, 1, 1, 0, 0}
	};

	Queue eq;
	initialize(&eq);
	printf("A ");
	visited[0] = 1;
	enqueue(&eq, 0);

	while(!isEmpty(&eq)) {
		int node = dequeue(&eq);
		for (int j = 0; j < 7; j++) {
			if (a[node][j] && !visited[j]) {
				printf("%c ", j + 65);
				visited[j] = 1;
				enqueue(&eq, j);
			}
		}
	}
	printf("\n");
	display(&eq);
}
