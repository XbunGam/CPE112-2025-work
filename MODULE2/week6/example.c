#include <stdio.h>
#include <stdlib.h>
typedef struct node {
    int key;
    struct node *left;
    struct node *right;
} Node;

Node *createNode(int key) {
    Node *n = (Node *) malloc(sizeof(Node));
    if (!n) return NULL;
    n->key = key;
    n->left = n->right = NULL;
    return n;
}

void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

int main(void) {
    /* Build the tree from the picture above */
    Node *root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right= createNode(70);
    inorder(root); /* prints: 10 20 30 40 50 60 70 */
    return 0;
}