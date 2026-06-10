#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int data;
	struct Node* next;
}Node;

int i = 0;

Node* create(int a) {
	Node* newNode = (Node*)malloc(sizeof(Node));
	newNode->data = a;
	newNode->next = NULL;
}

void insertAfter(Node* head, int a, int b) {
	Node* newNode = create(a);
	Node* temp = head;
	int found = 0;

	if (head->data == b) {
		newNode->next = head->next;
		head->next = newNode;
	}

	while (temp->next != head) {
		if (temp->data == b) {
			found = 1;
			break;
		}else {
			temp = temp->next;
		}
	}

	if (!found) { 
		free(newNode);
		printf("Data to insert after not found!\n"); 
		return;
	}

	newNode->next = temp->next;
	temp->next = newNode; 
}

void insertBefore(Node* head, int a, int b) {
	Node* newNode = create(a);
	Node* temp = head;

	if (head->data == b) {
		newNode->next = head->next;
		head = newNode;
		return;
	}

	while (temp->next != head) {
		if (temp->next->data == b) {
			newNode->next = temp->next;
			temp->next = newNode;
			break;
		}
	}
	printf("Data to insert before not found!\n");
}

void delete(Node* head, int a) {
	Node* temp = head;
	if (head->data == a) {
		head = head->next;
		free(temp);
		return;
	}

	while (temp->next) {
		if (temp->next->data == a) {
			Node* t = temp->next;
			temp->next = temp->next->next;
			free(t);
			return;
		}
	}
	printf("Data to delete not found!\n");
}

void display(Node* head) {
	Node* temp = head;
	printf("%d ", temp->data);
	temp = temp->next;
	while (temp != head) {
		printf("%d %d", temp->data, i);
		temp = temp->next;
	}
	printf("\n");
	i++;
}

int main() {
	Node* head = create(0);
	head->next = head;
	insertAfter(head, 10, 0);
	display(head);
	insertBefore(head, 20, 0);
	display(head);

}
