#include <stdio.h>
#include <stdlib.h>
typedef struct node {
    int key;
    struct node *left;
    struct node *right;
} Node;

Node* insert(Node* root, int key) {
    // TODO: implement recursive BST insertion
    // - If root is NULL, create new node and return it
    // - If key < root->key, insert in left subtree
    // - If key > root->key, insert in right subtree
    // - Return the (possibly updated) root of this subtree

    if (!root) {
        Node *n = (Node*)malloc(sizeof(Node));
        if (!n) return NULL;

        n->key = key;
        n->left = NULL;
        n->right = NULL;
        root = n;
        return root;
    }

    if (key < root->key) {
        root->left = insert(root->left, key);
    } else {
        root->right = insert(root->right, key);
    }

    return root;
}

Node* delete_leaf(Node* root, int key) {
    // TODO: remove a leaf node with the given key
    // Assumptions (given by problem):
    // - the key always exists
    // - the node with this key is always a leaf (no children)
    // So you do NOT need to handle two-children or one-child cases
    // Strategy hint:
    // - recursive search like insert
    // - when found, free the node and return NULL to parent

    if (root->key == key) {
        free(root);
        root = NULL;
        return root;
    }

    if (key < root->key) {
        root->left = delete_leaf(root->left, key);
    } else {
        root->right = delete_leaf(root->right, key);
    }

    return root;
}

void inorder(Node* root) {
    // TODO: implement recursive inorder traversal
    // Print keys in ascending order, space-separated
    // No trailing space at the very end is ideal, but one space after each number is acceptable
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

void solve(int n) {
    Node* root = NULL;
    
    for (int i=0; i<n; i++) {
        int data;
        scanf("%d", &data);
        root = insert(root, data);
    }

    int delete;
    scanf("%d", &delete);
    delete_leaf(root, delete);
    inorder(root);

}

int main(void) {
    int n;
    scanf("%d", &n);
    solve(n);
    return 0;
} 