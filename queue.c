#include <stdio.h>
#define SIZE 100

typedef struct {
	int front;
	int rear;
	int data[SIZE];
} Queue;

int isFull(Queue* q) {
	return (q->rear + 1)%SIZE == q->front;
}

int isEmpty(Queue* q) {
	return q->rear == -1;
}

void enqueue(Queue* q, int a) {
	if (isFull(q)) {
		printf("Queue is full!");
	}else if (q->front == -1) {
		q->front++;
		q->rear++;
		q->data[0] = a;
	}else {
		q->rear = (q->rear + 1)%SIZE;
		q->data[q->rear] = a;
	} 
}

int dequeue(Queue* q) {
	if (isEmpty(q)) {
		printf("Queue is empty!");
		return -1;
	}else {
		int temp = q->data[q->front];
		if (q->front == q->rear) {
			q->front = -1;
			q->rear = -1;
		}else {
			q->front = (q->front + 1)%SIZE;
		}
		return temp;
	}

}

void display(Queue* q) {
	int temp = q->front;
	while (temp != q->rear) {
		printf("%d\n", q->data[temp]);
		temp = (temp + 1)%SIZE;
	}
	printf("%d\n", q->data[q->rear]);
}

int main() {
	Queue x;
	x.rear = -1;
	x.front = -1;
	enqueue(&x, 2);
	enqueue(&x, 1);
	enqueue(&x, 1);
	enqueue(&x, 3);
	display(&x);
}
