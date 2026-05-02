#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    printf("Address of new node: %p\n", (void*)newNode);
    return newNode;
}
Node *insert_recursive(Node* root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
    {
        root->left = insert_recursive(root->left, value);
        printf("Inserted %d to the left of %d\n", value, root->data);
    }
    else if (value > root->data)
    {
        root->right = insert_recursive(root->right, value);
        printf("Inserted %d to the right of %d\n", value, root->data);
    }
    else
        printf("Duplicate value %d ignored.\n", value);

    return root;
}
Node* insert(Node* root, int value) {

    Node* newNode = createNode(value);

    // Case 1: Tree empty
    if (root == NULL)
        return newNode;

    Node* parent = NULL;
    Node* current = root;

    // Traverse to find correct position
    while (current != NULL) {
        parent = current;
        if (value < current->data)
            current = current->left;
        else if (value > current->data)
            current = current->right;
        else {
            printf("Duplicate value %d ignored.\n", value);
            free(newNode);
            return root;
        }
    }
    // Attach new node
    if (value < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;

}
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
void freeTree(Node* root) {
    if (root != NULL) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
void preorder(Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
int main() {
    Node* root = NULL;

    // Insert values
    int values[] = {50, 30,70};
    int size = sizeof(values)/sizeof(values[0]);

    for (int i = 0; i < size; i++) {
        root = insert_recursive(root, values[i]);
        printf("The address of root node is: %p\n", (void*)root);
    }
    insert_recursive(root, 20);
    printf("The address of root node is: %p\n", (void*)root);

    preorder(root);
    return 0;
}
