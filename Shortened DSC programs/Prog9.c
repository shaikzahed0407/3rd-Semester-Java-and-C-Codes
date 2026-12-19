//9.Write a C program to implement an AVL Tree with insertion and display the tree using inorder traversal after balancing
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data, height;
    struct Node *left, *right;
};

int height(struct Node *n) {
    return n ? n->height : 0;
}

int max(int a, int b) {
    return a > b ? a : b;
}

struct Node* create(int data) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = data;
    n->left = n->right = NULL;
    n->height = 1;
    return n;
}

int balance(struct Node *n) {
    return n ? height(n->left) - height(n->right) : 0;
}

struct Node* rightRotate(struct Node *y) {
    struct Node *x = y->left, *t = x->right;
    x->right = y;
    y->left = t;
    y->height = 1 + max(height(y->left), height(y->right));
    x->height = 1 + max(height(x->left), height(x->right));
    return x;
}

struct Node* leftRotate(struct Node *x) {
    struct Node *y = x->right, *t = y->left;
    y->left = x;
    x->right = t;
    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));
    return y;
}

struct Node* insert(struct Node *n, int data) {
    if (n == NULL) return create(data);

    if (data < n->data)
        n->left = insert(n->left, data);
    else if (data > n->data)
        n->right = insert(n->right, data);
    else return n;

    n->height = 1 + max(height(n->left), height(n->right));
    int b = balance(n);

    if (b > 1 && data < n->left->data)
        return rightRotate(n);

    if (b < -1 && data > n->right->data)
        return leftRotate(n);

    if (b > 1 && data > n->left->data) {
        n->left = leftRotate(n->left);
        return rightRotate(n);
    }

    if (b < -1 && data < n->right->data) {
        n->right = rightRotate(n->right);
        return leftRotate(n);
    }

    return n;
}

void inorder(struct Node *root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node *root = NULL;
    int n, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("Inorder traversal after balancing: ");
    inorder(root);

    return 0;
}
/*
Output:
Enter number of nodes: 5
Enter value: 30
Enter value: 20
Enter value: 10
Enter value: 25
Enter value: 28

Inorder traversal after balancing: 10 20 25 28 30
*/