#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int value;
	int priority;
}item;

item Queue[10] = { 0 };
int highest = -1;

item create(int value, int priority) {
	item newItem;
	newItem = (item)malloc(sizeof(item));
	newItem.value = value;
	newItem.priority = priority;
}

void enqueue(int value, int priority) {
	item newItem = create(value, priority);
	if (highest == -1) {
		highest++;
		Queue[0] = newItem;
	}else {
		int i = 5;
			
	}
}
