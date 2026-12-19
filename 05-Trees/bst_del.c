#include <stdio.h>
#include <stdlib.h>
struct node {
    struct node *left;
    struct node *right;
    int data;
};

struct node *findMin(struct node *root){
    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

struct node *deleteNode(struct node *root, int key)
{
    struct node *temp;

    if (root == NULL)
        return NULL;

    if (key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {
        // Case 1: No children
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Case 2: Only right child
        else if (root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        
        // Case 2: Only left child
        else if (root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        else
        {
            temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}