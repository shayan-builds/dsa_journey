
#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct node {
    int data;
    struct node *left;
    struct node *right;
};

// Create a new node
struct node *createNode(int data) {
    struct node *newNode = malloc(sizeof(struct node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert elements into BST
struct node *insert(struct node *root, int data) {
    if (root == NULL) {
        return createNode(data);
    }

    if (data < root->data) {
        root->left = insert(root->left, data);
    }
    else if (data > root->data) {
        root->right = insert(root->right, data);
    }

    return root;
}

// Find minimum element
struct node *findMin(struct node *root) {
    if (root == NULL) {
        return NULL;
    }

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

// Find maximum element
struct node *findMax(struct node *root) {
    if (root == NULL) {
        return NULL;
    }

    while (root->right != NULL) {
        root = root->right;
    }

    return root;
}

// Display BST using inorder traversal
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node *root = NULL;

    // Insert elements into BST
    root = insert(root, 5);
    root = insert(root, 3);
    root = insert(root, 6);
    root = insert(root, 1);
    root = insert(root, 4);

    printf("Inorder Traversal: ");
    inorder(root);

    // Find minimum and maximum
    struct node *min = findMin(root);
    struct node *max = findMax(root);

    if (min != NULL && max != NULL) {
        printf("\nMinimum element: %d", min->data);
        printf("\nMaximum element: %d", max->data);
    }

    return 0;
}
