#include <stdio.h>
#include <stdlib.h>

struct Node {
	int data;
	struct Node* next;
};

void appendNode(int a,struct Node* l) {
	struct Node* newNode;
	newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->data = a;
	struct Node* temp = l;
	while (temp->next) {
		temp = temp->next;
	}
	temp->next = newNode;
}

void insertAfter(int data, int toInsert, struct Node* l) {
	struct Node* temp;
	temp = l;
	struct Node* newNode;

	newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->data = toInsert;

	while (temp != NULL) {
		if (temp->data == data) {
			newNode->next = temp->next;
			temp->next = newNode;
			return;
		}
		temp = temp->next;
	}
	printf("Node not found with data\n");

}

void display(struct Node* l) {
	struct Node* temp = l;
	while (temp->next != NULL) {
		printf("%d\n", temp->data);
		temp = temp->next;
	}
}

int main() {
	
	struct Node* x;
	x = (struct Node*)malloc(sizeof(struct Node));
	x->data = 10;
	appendNode(20, x);
	appendNode(30, x);
	appendNode(50, x);
	insertAfter(30, 40, x);
	display(x);

}
