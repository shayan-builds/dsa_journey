#include <stdio.h>
#include <stdlib.h>

int main(){
        char num[100],stack[100];
        int k, top =-1;
        printf("enter the number:");
        scanf("%s",num );
        printf("enter the value of k:");
        scanf("%d", &k);
        for(int i=0;num[i]!=0;i++){
            while((top!=-1)&&(k>0)&&(stack[top]>num[i])){
                top--;
                k--;
            }
            stack[++top] = num[i];
        }
        int i = 0;
        while(i<=top&&stack[i]=='0'){
            i++;
        }
        if(i>top){
            printf("smallest number : 0");
        }
        else{
            printf("smallest number:");
            while(i<=top){
                printf("%c",stack[i++]);
            }
        }
        return 0;
}