//8.Write a C program to implement Binary Search Tree (BST) operations including insertion, searching, deletion, and inorder traversal.
#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct node {
    int data;
    struct node *left;
    struct node *right;
};

// Create a new node
struct node* createNode(int value) {
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a node into BST
struct node* insert(struct node *root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    else {
        printf("Duplicate values are not allowed.\n");
    }

    return root;
}

// Search for a value
struct node* search(struct node *root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }

    if (key < root->data) {
        return search(root->left, key);
    }

    return search(root->right, key);
}

// Find the smallest node in a subtree
struct node* findMin(struct node *root) {
    while (root != NULL && root->left != NULL) {
        root = root->left;
    }

    return root;
}

// Delete a node from BST
struct node* deleteNode(struct node *root, int key) {
    struct node *temp;

    if (root == NULL) {
        return NULL;
    }

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }
    else {
        // Case 1: No left child
        if (root->left == NULL) {
            temp = root->right;
            free(root);
            return temp;
        }

        // Case 2: No right child
        if (root->right == NULL) {
            temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder traversal: Left, Root, Right
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Main function
int main() {
    struct node *root = NULL;
    struct node *result;
    int choice, value;

    while (1) {
        printf("\n\n--- BINARY SEARCH TREE ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Delete\n");
        printf("4. Inorder Traversal\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;

            case 2:
                printf("Enter value to search: ");
                scanf("%d", &value);
                result = search(root, value);

                if (result != NULL)
                    printf("%d found in BST.\n", value);
                else
                    printf("%d not found in BST.\n", value);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                if (search(root, value) == NULL) {
                    printf("%d not found in BST.\n", value);
                }
                else {
                    root = deleteNode(root, value);
                    printf("%d deleted successfully.\n", value);
                }
                break;

            case 4:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 5:
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
