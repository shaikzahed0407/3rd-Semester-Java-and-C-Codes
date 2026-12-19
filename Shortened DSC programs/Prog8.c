//8.Write a C program to implement Binary Search Tree (BST) operations including insertion, searching, deletion, and inorder traversal.
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* create(int x) {
    struct node *n = malloc(sizeof(struct node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node *r, int x) {
    if (r == NULL) return create(x);

    if (x < r->data)
        r->left = insert(r->left, x);
    else if (x > r->data)
        r->right = insert(r->right, x);

    return r;
}

struct node* search(struct node *r, int x) {
    if (r == NULL || r->data == x) return r;

    if (x < r->data) return search(r->left, x);
    return search(r->right, x);
}

struct node* findMin(struct node *r) {
    while (r->left != NULL)
        r = r->left;
    return r;
}

struct node* deleteNode(struct node *r, int x) {
    struct node *t;

    if (r == NULL) return NULL;

    if (x < r->data)
        r->left = deleteNode(r->left, x);
    else if (x > r->data)
        r->right = deleteNode(r->right, x);
    else {
        if (r->left == NULL) {
            t = r->right;
            free(r);
            return t;
        }
        if (r->right == NULL) {
            t = r->left;
            free(r);
            return t;
        }

        t = findMin(r->right);
        r->data = t->data;
        r->right = deleteNode(r->right, t->data);
    }
    return r;
}

void inorder(struct node *r) {
    if (r) {
        inorder(r->left);
        printf("%d ", r->data);
        inorder(r->right);
    }
}

int main() {
    struct node *root = NULL;
    int ch, x;

    while (1) {
        printf("\n1.Insert  2.Search  3.Delete  4.Display  5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                root = insert(root, x);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                if (search(root, x))
                    printf("Found\n");
                else
                    printf("Not Found\n");
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &x);
                if (search(root, x)) {
                    root = deleteNode(root, x);
                    printf("Deleted\n");
                } else
                    printf("Not Found\n");
                break;

            case 4:
                printf("Inorder: ");
                inorder(root);
                printf("\n");
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
/*
Output:
1.Insert  2.Search  3.Delete  4.Display  5.Exit
Enter choice: 1
Enter value: 50

Enter choice: 1
Enter value: 30

Enter choice: 1
Enter value: 70

Enter choice: 1
Enter value: 20

Enter choice: 1
Enter value: 40

Enter choice: 4
Inorder: 20 30 40 50 70

Enter choice: 2
Enter value: 40
Found

Enter choice: 3
Enter value: 30
Deleted

Enter choice: 4
Inorder: 20 40 50 70

Enter choice: 5
*/