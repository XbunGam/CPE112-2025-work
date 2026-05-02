#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    struct node* left;
    struct node* right;
    int data;
} Node;

Node* create_node(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
} 

Node* insert_recursive(Node* root, int data) {
    if (root == NULL) {
        return create_node(data);
    }

    if (root->data < data) {
        root->right = insert_recursive(root, data);
    } else if (root->data > data) {
        root->left = insert_recursive(root, data);
    } else {
        printf("%d IS DUPLICATE\n", data);
    }
}

void postorder(Node* root) {
    
}

int main() {
    
    return 0;
}