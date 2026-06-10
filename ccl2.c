#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int data;
	struct Node* next;
}Node;

Node* create(int a) {
	Node* newNode;
	newNode = (Node*)malloc(sizeof(Node));
	newNode->data = a;
	newNode->next = NULL;
}

Node* insertAfter(Node* head, int target, int data) {
	if (target == head->data) {
		Node* newNode = create(data);
		newNode->next = head->next;
		head->next = newNode;
		return head;
	}

	Node* temp = head;
	Node* newNode = create(data);
	temp=temp->next;
	int found = 0;
	while (temp != head) {
		if (temp->data == target) {
			found = 1;
			newNode->next = temp->next;
			temp->next = newNode;
			break;
		}
		temp = temp->next;
	}
	if (!found)
		printf("Data not found!");
	return head;
}

Node* insertBefore(Node* head, int target, int data) {
	Node* newNode = create(data);
	Node* temp = head;
	if (target == head->data) {
		while (temp->next != head) {
			temp = temp->next;
		}
		newNode->next = head;
		temp->next = newNode;
		return newNode;
	}
	while (temp->next != head) {
		if (temp->next->data == target) {
			newNode->next = temp->next;
			temp->next = newNode;
			return head;
		}
		temp = temp->next;
	}
	printf("Data not found\n");

	return head;
}

Node* deleteNode(Node* head, int target) {
	Node* temp = head;
	if (temp->data == target) {
		while (temp->next != head) {
			temp = temp->next;
		}
		temp->next = temp->next->next;
		free(head);
		return temp->next;
	}	
	Node* t;
	while (temp->next != head) {
		if (temp->next->data == target) {
			t = temp->next;
			temp->next = temp->next->next;
			return head;
		}
	}
	printf("data not found\n");
	return head;
}

void display(Node* head) {
	Node* temp = head;
	while (temp->next != head) {
		printf("%d ", temp->data);
		temp = temp->next;
	}
	printf("%d \n", temp->data);
}

int main() {
	Node* head = create(10);
	head->next = head;

	head = insertAfter(head, 10, 20);
	head = insertBefore(head, 10, 0);
	display(head);
	head = deleteNode(head, 10);
	display(head);
	head = deleteNode(head, 0);
	display(head);
}
