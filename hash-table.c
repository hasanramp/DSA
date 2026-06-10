#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define SIZE 10

typedef struct {
	int key;
	int value;
} key_value_pair;

typedef struct Node{
	key_value_pair* kv;
	struct Node* next;
}Node;


Node* hash_table[SIZE];

int get_hash(int a) {
	return a % 10;
}

void initialize() {
	for (int i = 0; i < SIZE; i++) {
		hash_table[i] = NULL;
	}
}

Node* create(key_value_pair* kv) {
	Node* newNode;
	newNode = (Node*)malloc(sizeof(Node));

	newNode->kv = kv;
	newNode->next = NULL;
	return newNode;
}

void insert(key_value_pair* kv) {
	int hash = get_hash(kv->key);	
	if (hash_table[hash]) {
		Node* temp = hash_table[hash];
		Node* newNode = create(kv);
		newNode->next = temp;
		hash_table[hash] = newNode;
	}else {
		Node* newNode = create(kv);
		hash_table[hash] = newNode;
	}
}

int search(int key) {
	int hash = get_hash(key);	
	Node* temp = hash_table[hash];
	if (!temp) {
		printf("Data not found!");
	}else if (temp->kv->key == key) {
		return temp->kv->value;
	}else {
		while (temp) {
			if (temp->kv->key == key) {
				return temp->kv->value;
			}
			temp = temp->next;
		}
	}
	printf("Data not found!");

}

int delete(int key) {
	int hash = get_hash(key);	
	Node* temp = hash_table[hash];
	if (!temp) {
		printf("Data not found! Can't delete");
		return -1;
	}else if (temp->kv->key == key) {
		hash_table[hash] = NULL;
		int t = temp->kv->value;
		free(temp);
		return t;
	}else {
		while (temp) {
			if (temp->kv->key == key) {
				hash_table[hash] = NULL;
				int t = temp->kv->value;
				free(temp);
				return t;
			}
			temp = temp->next;
		}
	}
	printf("Data not found!");

}

void print_hash_table() {
	Node* temp;
	for (int i = 0; i < SIZE; i++) {
		temp = hash_table[i];
		if (!temp) {
			printf("-----");
		}else {
			printf("%d %d", temp->kv->key, temp->kv->value);
			temp = temp->next;
			if (temp) {
				while (temp) {
					printf("%d %d, ", temp->kv->key, temp->kv->value);
					temp = temp->next;
				}
			}
		}
		printf("\n");
	}
}

int main() {
	int a, b, c;
	key_value_pair* kv;
	initialize();
	while (1) {
		printf("Enter 0 to insert: \n");
		printf("Enter 1 to search: \n");
		printf("Enter 2 to print: \n");
		printf("Enter 3 to delete: \n");
		printf("Enter: \n");
		scanf("%d", &c);
		switch (c) {
			case 0:
				printf("Enter key value pair: ");
				scanf("%d %d", &a, &b);
				kv = (key_value_pair*)malloc(sizeof(key_value_pair));
				kv->key = a;
				kv->value = b;
				insert(kv);
				break;
			case 1:
				printf("Enter key: ");
				scanf("%d", &a);
				printf("%d\n", search(a));
				break;
			case 2:
				print_hash_table();
				break;
			case 3:
				printf("Enter key: ");
				scanf("%d", &a);
				printf("%d\n", delete(a));
				break;
				
		}
	}
}
