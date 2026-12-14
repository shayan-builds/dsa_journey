#include <stdio.h>
#include <stdlib.h>


struct node{
    struct node *next;
    int data;
};

struct node *createNode(int data)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));

    n->data = data;
    n->next = NULL;

    return n;
}
struct node *insert(struct node *head,int data){
    if(head == NULL){
        head = createNode(data);
        return head;
    }
    struct node *n = createNode(data);
    n->next = head;
    head = n;
    return head;
}
struct node *insert_end(struct node *head,int data){
    struct node *t;
    if(head == NULL){
        head = createNode(data);
        return head;
    }
    t = head;
    while(t->next!=NULL){
        t = t->next;
    }
    struct node *n = createNode(data);
    t->next = n;
    return head;
}
struct node *insert_at_pos(struct node *head,int data,int pos){
    int i = 1;
    struct node *t = head;
    struct node *n = createNode(data);
    while(t!=NULL&&i!=pos-1){
        t=t->next;
        i++;
    }
    if(t==NULL){
        printf("position not found\n");
        free(n);
        return head;
    }
    n->next = t->next;
    t->next = n;

    return head;
}
void display(struct node *head){
    struct node *t = head;
    while(t!=NULL){
        printf("%d ",t->data);
        t = t->next;
    }
}
int main(){
    struct node *head = NULL;
    printf("1.insert at beginning 2.insert at end 3.insert at position.4 display 5. exit");
    int choice,data,pos;
    printf("enter choice:");
    scanf("%d",&choice);
    do{
        switch(choice){
            case 1:
                scanf("%d",&data);
                head = insert(head,data);
                break;
            case 2:
                scanf("%d",&data);
                head = insert_end(head,data);
                break;
            case 3:
                scanf("%d",data);
                printf("enter position:");
                scanf("%d",pos);
                head = insert_at_pos(head,data,pos);
                break;
            case 4:
                display(head);
                break;
            case 5:
                return 0;
        }
    }while(choice!=5);
    return 0;
}