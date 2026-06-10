#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else {
        root->right = insert(root->right, data);
    }
    
    return root;
}

void inOrder(struct Node* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

void preOrder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct Node* root) {
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }

}

void delete(struct Node* root){
    int val;
    struct Node *temp,*par;
    printf("Enter number to be deleted: ");
    scanf("%d",&val);
    temp= root ;
    while(temp!=NULL && temp->data!=val){
        par=temp;
        if(temp->data>val){
            temp=temp->left;
        }
        else{
            temp=temp->right;
        }
    }
    if(temp==NULL){
        printf("Value not found !*__*!");
    }else if(temp->left == NULL && temp->right==NULL){
        if(par->left==temp){
            par->left=NULL;
            free(temp);
        }
        else{
            par->right==NULL;
            free(temp);
        }
    }
    else if(temp->left!=NULL && temp->right==NULL){
        if(par->right==temp){
            par->right=temp->left;
        }
        else{
            par->left=temp->left;
        }
        free(temp);
    }
     else if(temp->right!=NULL && temp->left==NULL){
        if(par->left==temp){
            par->left=temp->right;
        }
        else{
            par->right=temp->right;
        }
        free(temp);
    }

}





int main() {
    struct Node* root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 20);
    insert(root, 40);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);

    printf("Deleted number(60)");
    delete(root);
    printf("\n");

    printf("In-order traversal: ");
    inOrder(root);
    printf("\n");

    printf("Pre-order traversal: ");
    preOrder(root);
    printf("\n");

    printf("Post-order traversal: ");
    postOrder(root);
    printf("\n");

    

    return 0;
}
