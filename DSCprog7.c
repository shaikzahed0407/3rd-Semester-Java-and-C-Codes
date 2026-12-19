//7. Write a C program to construct an expression tree from a postfix expression and perform inorder, preorder, and postorder traversals.
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    char data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(char data) {
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int isOperator(char ch) {
    return (ch == '+' || ch == '-' ||
            ch == '*' || ch == '/' ||
            ch == '^');
}

struct Node* buildExpressionTree(char postfix[]) {
    struct Node *stack[100];
    int top = -1;
    int i;

    for (i = 0; postfix[i] != '\0'; i++) {
        char ch = postfix[i];

        if (ch == ' ' || ch == '\t')
            continue;

        if (!isOperator(ch)) {
            stack[++top] = createNode(ch);
        }
        else {
            struct Node *newNode = createNode(ch);

            newNode->right = stack[top--];
            newNode->left = stack[top--];

            stack[++top] = newNode;
        }
    }

    return stack[top];
}

void inorder(struct Node *root) {
    if (root != NULL) {
        if (isOperator(root->data))
            printf("(");

        inorder(root->left);
        printf("%c", root->data);
        inorder(root->right);

        if (isOperator(root->data))
            printf(")");
    }
}

void preorder(struct Node *root) {
    if (root != NULL) {
        printf("%c ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%c ", root->data);
    }
}

int main() {
    char postfix[100];
    struct Node *root;

    printf("Enter a postfix expression: ");
    scanf("%99s", postfix);

    root = buildExpressionTree(postfix);

    printf("\nInorder traversal: ");
    inorder(root);

    printf("\nPreorder traversal: ");
    preorder(root);

    printf("\nPostorder traversal: ");
    postorder(root);

    printf("\n");

    return 0;
}
