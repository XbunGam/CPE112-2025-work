#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    const char *name;
    struct node *left;
    struct node *right;
} Node;

Node *createNode(const char *name); /* allocate node and set children to NULL */
Node *buildTree(void); /* build the fixed PC tree from the handout */
void preorder(Node *root);
void solve(void);

int main(void) {
    solve();
    return 0;
}

Node *createNode(const char *name) {
    Node *newnode = (Node*)malloc(sizeof(Node));
    newnode->name = name;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

Node *buildTree(void) {
    Node *root = NULL;
    root = createNode("Motherboard");
    root->left = createNode("CPU_Cooler");
    root->right = createNode("GPU");
    root->left->left = createNode("Thermal_Paste");
    root->left->right = createNode("CPU");
    root->right->left = createNode("PCIe_Riser");
    root->right->left->right = createNode("VRAM");
    root->right->right = createNode("Power_Cables");

    return root;
}

void preorder(Node *root) {
    if (root == NULL) return;

    printf("%s ", root->name);
    preorder(root->left);
    preorder(root->right);   
}

void solve(void) {
    preorder(buildTree());
}