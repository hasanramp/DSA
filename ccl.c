#include <stdio.h>
#include <stdlib.h>

// Define the node structure
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node after a given value
Node* insertAfter(Node* tail, int target, int data) {
    if (tail == NULL) {
        printf("List is empty.\n");
        return tail;
    }

    Node* curr = tail->next;  // Start from the head
    do {
        if (curr->data == target) {
            Node* newNode = createNode(data);
            newNode->next = curr->next;
            curr->next = newNode;

            // If the target is the tail, update the tail
            if (curr == tail) {
                tail = newNode;
            }
            return tail;
        }
        curr = curr->next;
    } while (curr != tail->next);

    printf("Target %d not found in the list.\n", target);
    return tail;
}

// Function to insert a node before a given value
Node* insertBefore(Node* tail, int target, int data) {
    if (tail == NULL) {
        printf("List is empty.\n");
        return tail;
    }

    Node* curr = tail->next;  // Start from the head
    Node* prev = tail;

    do {
        if (curr->data == target) {
            Node* newNode = createNode(data);
            newNode->next = curr;
            prev->next = newNode;

            // If inserting before the head, update the tail's next pointer
            if (curr == tail->next) {
                tail->next = newNode;
            }
            return tail;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);

    printf("Target %d not found in the list.\n", target);
    return tail;
}

// Function to delete a node with a given value
Node* deleteNode(Node* tail, int target) {
    if (tail == NULL) {
        printf("List is empty.\n");
        return tail;
    }

    Node* curr = tail->next;  // Start from the head
    Node* prev = tail;

    do {
        if (curr->data == target) {
            if (curr == prev) {  // Only one node in the list
                free(curr);
                return NULL;
            }

            prev->next = curr->next;

            // If deleting the tail, update the tail pointer
            if (curr == tail) {
                tail = prev;
            }

            // If deleting the head, update the head pointer
            if (curr == tail->next) {
                tail->next = curr->next;
            }

            free(curr);
            return tail;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);

    printf("Target %d not found in the list.\n", target);
    return tail;
}

// Function to display the circular linked list
void display(Node* tail) {
    if (tail == NULL) {
        printf("List is empty.\n");
        return;
    }

    Node* curr = tail->next;  // Start from the head
    do {
        printf("%d ", curr->data);
        curr = curr->next;
    } while (curr != tail->next);
    printf("\n");
}

// Main function to demonstrate the functionality
int main() {
    Node* tail = NULL;

    // Create the first node
    tail = createNode(10);
    tail->next = tail;

    printf("Initial list: ");
    display(tail);

    tail = insertAfter(tail, 10, 20);
    printf("After inserting 20 after 10: ");
    display(tail);

    tail = insertBefore(tail, 10, 5);
    printf("After inserting 5 before 10: ");
    display(tail);

    tail = deleteNode(tail, 10);
    printf("After deleting 10: ");
    display(tail);

    tail = deleteNode(tail, 5);
    printf("After deleting 5: ");
    display(tail);

    tail = deleteNode(tail, 20);
    printf("After deleting 20: ");
    display(tail);

    return 0;
}

