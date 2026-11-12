
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

// Create a new node
struct node* createNode(int value) {
    struct node *newNode = malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a node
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

    return root;
}

// Search an element
void search(struct node *root, int value) {

    if (root == NULL) {
        printf("Element not found!\n");
        return;
    }

    if (root->data == value) {
        printf("Element found!\n");
    }
    else if (value < root->data) {
        search(root->left, value);
    }
    else {
        search(root->right, value);
    }
}

// Find minimum value node
struct node* findMin(struct node *root) {

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

// Delete a node
struct node* deleteNode(struct node *root, int value) {

    if (root == NULL) {
        return NULL;
    }

    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    }
    else {

        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL) {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        struct node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Display BST using inorder traversal
void display(struct node *root) {

    if (root == NULL) {
        return;
    }

    display(root->left);
    printf("%d ", root->data);
    display(root->right);
}

// Main function
int main() {

    struct node *root = NULL;
    int choice, value;

    while (1) {

        printf("\n\n----- BST MENU -----\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);

                root = insert(root, value);
                printf("Node inserted successfully!\n");
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                root = deleteNode(root, value);
                printf("Deletion operation completed.\n");
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);

                search(root, value);
                break;

            case 4:
                if (root == NULL) {
                    printf("BST is empty!\n");
                }
                else {
                    printf("Inorder traversal: ");
                    display(root);
                }
                break;

            case 5:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

