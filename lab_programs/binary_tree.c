#include <stdio.h>
#include <stdlib.h>

struct node{
    struct node *left;
    struct node *right;
    int data;
};

struct node *insert(struct node  *root, int value){
    struct node *n,*temp,*q;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = value;
    n->left = NULL;
    n->right = NULL;
    if(root == NULL){
        root = n;
        return root;
    }
    temp = root;
    q = NULL;
    while(temp != NULL){
        q = temp;
        if(value < temp->data){
            temp = temp->left;
        }
        else if(value > temp->data){
            temp = temp->right;
        }
        else{
            printf("no duplicate nodes allowed\n");
            free(n);
        }
    }
    if(value<q->data){
        q->left = n;
    }
    else{
        q->right = n;
    }
    return root;
}
void inorder(struct node *root){
    inorder(root->left);
    printf("%d\n", root->data);
    inorder(root->right);
}
int main(){
    struct node *root = NULL;
    root = insert(root,50);
    root = insert(root,40);
    root = insert(root,30);
    root = insert(root,20);
    root = insert(root,10);
    inorder(root);
}