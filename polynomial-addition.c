#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int coeff;
	int pow;
	struct Node* next;
}Node;

Node* create(int coeff, int pow) {
	Node* newNode;
	newNode = (Node*)malloc(sizeof(Node));
	newNode->coeff = coeff;
	newNode->pow = pow;
	newNode->next = NULL;
	return newNode;
}

void insert(Node* head, int coeff, int pow) {
	Node* newNode = create(coeff, pow);
	Node* temp = head;
	while (temp->next) {
		temp = temp->next;
	}
	temp->next = newNode;
	return;
}

Node* addPolynomials(Node* x, Node* y) {
	Node* t1 = x;
	Node* t2 = y;
	Node* res = create(0, 0);
	Node* temp = res;
	int newHeadCreated = 0;
	
	while (t1 && t2) {
		int coeff, pow;
		if (t1->pow == t2->pow) {
			coeff = t1->coeff + t2->coeff;
			//printf("%d, %d\n", t1->coeff, t2->coeff);
			pow = t1->pow;
			t1 = t1->next;
			t2 = t2->next;
			
		}else if (t1->pow < t2->pow) {
			coeff = t2->coeff;
			pow = t2->pow;
			t2 = t2->next;
		}else {
			coeff = t1->coeff;
			pow = t1->pow;
			t1 = t1->next;
		}
		if (newHeadCreated) {
			temp->next = create(coeff, pow);
			temp = temp->next;
		}else {
			temp->coeff = coeff;
			temp->pow = pow;
			newHeadCreated = 1;
		}
	}
	return res;
}

void display(Node* x) {
	Node* temp = x;
	while (temp) {
		printf("%dx^%d + ", temp->coeff, temp->pow);
		temp = temp->next;
	}
	printf("\n");
}

int main() {
	Node* t1 = create(5, 5);
	insert(t1, 4, 4);
	insert(t1, 2, 3);
	insert(t1, 3, 0);
	display(t1);
	Node* t2 = create(2, 5);
	insert(t2, 3, 3);
	insert(t2, 2, 2);
	insert(t2, 1, 1);
	insert(t2, 4, 0);
	display(t2);
	Node* added = addPolynomials(t1, t2);
	display(added);
}
