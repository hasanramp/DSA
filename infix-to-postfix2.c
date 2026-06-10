#include <stdio.h>

char infix[] = "8/4+2*9/(2+1)";
char postfix[100], stack[100];

int ptr = -1;

void push(char element) {
    stack[++ptr] = element;
}
char pop() {
    if (ptr < 0) {
        printf("The stack is Empty");
    }
    return stack[ptr--];
}
char peek() {
    if (ptr < 0) {
        printf("The stack is Empty");
    }
    return stack[ptr];
}

int precedence(char op) {
    switch (op) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        default:
            return 0;
    }
}

int main() {
    int i = 0, j = 0;

    while (infix[i] != '\0') {
        if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/' || infix[i] == '(' || infix[i] == ')') {
            if (infix[i] == '(') {
                push(infix[i]);
            } else if (infix[i] == ')') {
                while (ptr >= 0 && peek() != '(') {
                    postfix[j++] = pop();
                }
                pop(); 
            } else {
                while (ptr >= 0 && precedence(peek()) >= precedence(infix[i])) {
                    postfix[j++] = pop();
                }
                push(infix[i]);
            }
        } else {
            postfix[j++] = infix[i];
        }
        i++;
    }

    while (ptr >= 0) {
        postfix[j++] = pop();
    }

    //postfix[j] = '\0';  

    printf("Postfix expression: %s\n", postfix);

    return 0;
}
