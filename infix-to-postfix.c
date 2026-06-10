#include <stdio.h>
#define SIZE 100

typedef struct {
	int top;
	int data[SIZE];
} Stack;

void initialize(Stack* stack) {
	stack->top = -1;
}

int isEmpty(Stack* stack) {
	return (stack->top == -1);
}

int isFull(Stack* stack) {
	return (stack->top == SIZE - 1);
}

void push(Stack* stack, char c) {
	if (isFull(stack)) {
		printf("Stack is full");
	}else {
		stack->top++;
		stack->data[stack->top] = c;
	}
}

char pop(Stack* stack) {
	if (isEmpty(stack)) {
		return '!';
	} 
	char c = stack->data[stack->top];
	stack->top--;
	return c;
}

void display(Stack* stack) {
	for (int i = 0; i <= stack->top; i++) {
		printf("%c", stack->data[i]);
	}
	printf("\n");
}

int precedence(char c) {
	switch (c) {
		case '+':
			return 1;
		case '-':
			return 1;
		case '*':
			return 2;
		case '/':
			return 2;
	}
	return -1;
}

void evaluatePostfix(Stack* a) {
	Stack operators;
	
}

void infixToPostfix(Stack* a) {
	Stack postfix;
	initialize(&postfix);

	Stack operators;
	initialize(&operators);

	for (int i = 0; i <=  a->top; i++) {
		char elem = a->data[i];
		int priority = precedence(elem);
		if (priority != -1) {
			if (isEmpty(&operators)) {
				push(&operators, elem);
			}else {
				if (priority <= precedence(operators.data[operators.top])) {
					while (!isEmpty(&operators)) {
						char op = pop(&operators);
						push(&postfix, op);
					}	
					push(&operators, elem);
				}else {
					push(&operators, elem);
				}
			}
		}else if (elem == '(') {
			push(&operators, elem);
		}else if (elem == ')') {
			char op = pop(&operators);
			while (op != '(') {
				push(&postfix, op);
				op = pop(&operators);
			}
		}else {
			push(&postfix, elem);
		}
	}
	while (!isEmpty(&operators)) {
		push(&postfix, pop(&operators));
	}
	display(&postfix);
}

int main() {
	char c[] = "1+2*3/(5+9)";
	Stack infix;
	initialize(&infix);
	for (int i = 0; i < 11; i++) {
		push(&infix, c[i]);
	}
	infixToPostfix(&infix);
	return 0;
}
