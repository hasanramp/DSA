#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
	int data;
	struct Node* right;
	struct Node* left;
}Node;

void printtabs(int n) {
	for (int i = 0; i < n; i++) {
		printf("\t");	
	}
}

void prettyprint(Node* root, int n) {
	if (!root) {
		return;
	}
	printtabs(n);
	printf("%d\n", root->data);

	printtabs(n);
	printf("left:\n");
	prettyprint(root->left, n + 1);

	printtabs(n);
	printf("right:\n");
	prettyprint(root->right, n + 1);
}

void preOrder(Node* root) {
	printf("%d ", root->data);
	preOrder(root->left);
	preOrder(root->right);
}

void inOrder(Node* root) {
	if (root) {
		inOrder(root->left);
		printf("%d ", root->data);
		inOrder(root->right);
	}
}

void postOrder(Node* root) {
	postOrder(root->left);
	postOrder(root->right);
	printf("%d ", root->data);
}

Node* create(int a) {
	Node* newNode = (Node*)malloc(sizeof(Node));
	newNode->data = a;
	newNode->right = NULL;
	newNode->left = NULL;
	return newNode;
}

void insert(Node* root, int a) {
	Node* newNode = create(a);
	Node* temp = root;

	while (temp->data) {
		if (a < temp->data) {
			if (temp->left) {
				temp = temp->left;
			}else {
				temp->left = newNode;
				break;
			}
		}else {
			if (temp->right) {
				temp = temp->right;
			}else {
				temp->right = newNode;
				break;
			}
		}
	}
}

void delete(Node* root, int a) {
	Node* temp = root;
	Node* parent = root;
	int notFound = 0;
	// traversing till the node is found
	while (temp->data != a) {
		parent = temp;
		if (a < temp->data) {
			if (temp->left) {
				temp = temp->left;
			}else {
				notFound = 1;
				break;
			} 
			
		}else {
			if (temp->right) {
			temp = temp->right;
			}else {
				notFound = 1;
				break;
			}
		}
	}
	if (notFound) {
		printf("Data not found!\n");
		return;
	}
	if (!temp->right && !temp->left) {
		if (parent->left == temp) {
			parent->left = NULL;
		}else {
			parent->right = NULL;
		}
		
		free(temp);
	}else if (temp->right && !temp->left) {
		if (parent->left == temp) {
			parent->left = temp->right;
			free(temp);
		}else {
			parent->right = temp->right;
			free(temp);
		}
	}else if (temp->left && !temp->right) {
		if (parent->left == temp) {
			parent->left = temp->left;
			free(temp);
		}else {
			parent->right = temp->left;
			free(temp);
		}

	}else {
		Node* predecessor = temp->right;
		while (predecessor->left) {
			predecessor = predecessor->left;
		}
		int preData = predecessor->data;
		delete(temp, preData);
		temp->data = preData;
	}

}

int main() {

	Node* root = create(100);
	insert(root, 110);
	insert(root, 90);
	insert(root, 120);
	insert(root, 99);
	insert(root, 105);
	insert(root, 103);
	insert(root, 104);

	inOrder(root);
	printf("\n");
	delete(root, 110);
	inOrder(root);
	printf("\n");

}
