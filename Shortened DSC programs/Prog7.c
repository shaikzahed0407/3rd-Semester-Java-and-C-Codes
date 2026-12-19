//7. Write a C program to construct an expression tree from a postfix expression and perform inorder, preorder, and postorder traversals.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    char data;
    struct Node *left, *right;
};

struct Node* create(char ch) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = ch;
    n->left = n->right = NULL;
    return n;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' ||
           ch == '/' || ch == '^';
}

struct Node* build(char exp[]) {
    struct Node *s[100], *n;
    int top = -1, i;

    for (i = 0; exp[i]; i++) {
        if (!isOperator(exp[i]))
            s[++top] = create(exp[i]);
        else {
            n = create(exp[i]);
            n->right = s[top--];
            n->left = s[top--];
            s[++top] = n;
        }
    }
    return s[top];
}

void inorder(struct Node *r) {
    if (r) {
        if (isOperator(r->data)) printf("(");
        inorder(r->left);
        printf("%c", r->data);
        inorder(r->right);
        if (isOperator(r->data)) printf(")");
    }
}

void preorder(struct Node *r) {
    if (r) {
        printf("%c ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(struct Node *r) {
    if (r) {
        postorder(r->left);
        postorder(r->right);
        printf("%c ", r->data);
    }
}

int main() {
    char exp[100];
    struct Node *root;

    printf("Enter postfix expression: ");
    scanf("%99s", exp);

    root = build(exp);

    printf("Inorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    return 0;
}
/*
Output:
Enter postfix expression: ab+c*

Inorder: ((a+b)*c)
Preorder: * + a b c
Postorder: a b + c *
*/