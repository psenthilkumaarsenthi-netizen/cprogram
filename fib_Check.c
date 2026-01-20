#include<stdio.h>
int is_fib(int n){
    int flag=1;
    if(n==0)return flag =0;
    int a=0,b=1;
    while(b<n){
        int next = a+b;
        a=b;
        b=next;
    }
    return(b==n);
}
int main(){
    int x;
    printf("enter a number");
    scanf("%d",&x);
    if(is_fib(x)){
        printf("is present %d",x);
    }
    else{
        printf("is not present %d",x);
    }
}