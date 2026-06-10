#include <stdio.h>
#include <stdlib.h>

#define SIZE 100


typedef struct Node {
    int val;
    struct Node* next;
}Node;

typedef struct Set {
    Node* set[SIZE];
}Set;

int hash(int a) {
    return a % 7;
}

Node* create(int a) {
    Node* newNode;
    newNode = (Node*)malloc(sizeof(Node));
    newNode->val = a;
    newNode->next = NULL;
    return newNode;
}

int contains(Set s, int key) {
    int h = hash(key);
    if (s.set[h]) {
        Node* curr = s.set[h];
        if (curr->val == key) {
            return 1;
        }
        while (curr->next) {
            if (curr->val == key) {
                return 1;
            }
            curr = curr->next;
        }
        if (curr->val == key) {
            return 1;
        }
    }
    return 0;
}

int insert(Set *s, int key) {

    int h = hash(key);
    if (s->set[h]) {
        Node* curr = s->set[h];
        if (curr->val == key) {
            return 0;
        }
        while (curr->next) {
            if (curr->val == key) {
                return 0;
            }
            curr = curr->next;
        }
        Node* newNode = create(key);
        curr->next = newNode;

    }else {
        // printf("%d\n", h);
        Node* newNode = create(key);
        s->set[h] = newNode;
    }
    return 1;
}

void remove_key(Set *s, int key) {
    int h = hash(key);
    if (s->set[h]) {
        Node* curr = s->set[h];
        if (curr->val == key) {
            s->set[h] = NULL;
            free(curr);

        }else {
            Node* parent = curr;

            while (curr->next) {
                if (curr->val == key) {
                    parent->next = curr->next;
                    free(curr);
                    return;
                }
                parent = curr;
                curr = curr->next;
            }
            if (curr->val == key) {
                parent->next = NULL;
                free(curr);
            }
        }
    }
}

void display(Set s) {
    for (int i = 0; i < SIZE; i++) {
        if (s.set[i]) {
            Node* curr = s.set[i];
            printf("%d ", curr->val);
            while (curr->next) {
                curr = curr->next;
                printf("%d ", curr->val);
            }
        }
    }
    printf("\n");
}

Set union_set(Set a, Set b) {
    Set u = {0};
    for (int i = 0; i < SIZE; i++) {
        if (a.set[i]) {
            Node* curr = a.set[i];
            while (curr->next) {
                insert(&u, curr->val);
                curr = curr->next;
            }
            insert(&u, curr->val);
        }
    }
    for (int i = 0; i < SIZE; i++) {
        if (b.set[i]) {
            Node* curr = b.set[i];
            while (curr->next) {
                insert(&u, curr->val);
                curr = curr->next;
            }
            insert(&u, curr->val);
        }
    }
    return u;
}

Set intersection_set(Set a, Set b) {
    Set u = {0};
    for (int i = 0; i < SIZE; i++) {
        if (a.set[i]) {
            Node* curr = a.set[i];
            while (curr->next) {
                if (contains(b, curr->val))
                    insert(&u, curr->val);
                curr = curr->next;
            }
            if (contains(b, curr->val))
                insert(&u, curr->val);

        }
    }
    return u;

}
/*
int main() {
    Set s = {0};
    insert(&s, 10);
    insert(&s, 17);
    insert(&s, 15);
    insert(&s, 22);
    insert(&s, 10);
    display(s);
    
    Set p = {0};
    insert(&p, 10);
    insert(&p, 17);
    insert(&p, 13);
    insert(&p, 24);
    insert(&p, 15);
    display(p);

    Set t = intersection_set(s, p);
    display(t);
}
*/