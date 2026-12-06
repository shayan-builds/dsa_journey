#include <stdio.h>
#define max 100
int s[max],min[max];
int top = -1;
int mtop=-1;
void push(int x){
    if(top == max-1) return;
    s[++top] = x;
    if(mtop == -1 || x<=min[mtop])
        min[++mtop] = x;
}
void pop(){
    if(top == -1) return;
    if(s[top] == min[mtop])
        mtop--;
    top--;
}

void peek(){
    if(top!=-1)
        printf("minimum:%d\n", min[mtop]);
}
int main(){
        push(5);
        push(3);
        push(7);
        push(2);
        peek();
        return 0;
}