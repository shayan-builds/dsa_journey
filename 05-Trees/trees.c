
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
    struct node *n = malloc(sizeof(struct node));

    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    n->data = data;
    n->left = NULL;
    n->right = NULL;

    return n;
}

// Preorder Traversal: Root, Left, Right
void preOrder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

// Inorder Traversal: Left, Root, Right
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Recursive Search
struct node *search(struct node *root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }

    if (key < root->data) {
        return search(root->left, key);
    }

    return search(root->right, key);
}

// Iterative Search
struct node *searchIter(struct node *root, int key) {
    while (root != NULL) {
        if (key == root->data) {
            return root;
        }
        else if (key < root->data) {
            root = root->left;
        }
        else {
            root = root->right;
        }
    }

    return NULL;
}

// Insert a node into BST
struct node *insert(struct node *root, int key) {
    if (root == NULL) {
        return createNode(key);
    }

    if (key == root->data) {
        return root;  // Duplicate values are not inserted
    }
    else if (key < root->data) {
        root->left = insert(root->left, key);
    }
    else {
        root->right = insert(root->right, key);
    }

    return root;
}

// Find inorder predecessor
// It is the rightmost node in the left subtree
struct node *inOrderPredecessor(struct node *root) {
    root = root->left;

    while (root->right != NULL) {
        root = root->right;
    }

    return root;
}

// Delete a node from BST
struct node *deleteNode(struct node *root, int key) {
    struct node *iPre;

    if (root == NULL) {
        return NULL;
    }

    // Search for the node
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }

    // Node found
    else {

        // Case 1: Node has no child (leaf node)
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // Case 2: Node has only a right child
        else if (root->left == NULL) {
            struct node *temp = root->right;
            free(root);
            return temp;
        }

        // Case 3: Node has only a left child
        else if (root->right == NULL) {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // Case 4: Node has two children
        else {
            iPre = inOrderPredecessor(root);
            root->data = iPre->data;
            root->left = deleteNode(root->left, iPre->data);
        }
    }

    return root;
}

int main() {

    // Create initial BST nodes
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(1);
    struct node *p4 = createNode(4);

    // Connect the nodes
    //          5
    //        /   \
    //       3     6
    //      / \
    //     1   4

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    printf("Inorder Traversal: ");
    inorder(p);

    printf("\nPreorder Traversal: ");
    preOrder(p);

    // Iterative Search
    struct node *x = searchIter(p, 4);

    if (x != NULL) {
        printf("\nElement found: %d", x->data);
    }
    else {
        printf("\nElement not found");
    }

    // Recursive Search
    struct node *y = search(p, 3);

    if (y != NULL) {
        printf("\nElement found: %d", y->data);
    }
    else {
        printf("\nElement not found");
    }

    // Insert 7 into BST
    p = insert(p, 7);

    printf("\nInorder after insertion: ");
    inorder(p);

    // Delete node 3
    p = deleteNode(p, 3);

    printf("\nInorder after deletion: ");
    inorder(p);

    return 0;
}
