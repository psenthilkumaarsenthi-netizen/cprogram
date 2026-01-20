#include<stdio.h>
int main(){
    int a=10,b=13;
    int *p,*q;
    p=&a;
    q=p;
    printf("%d %d %d\n",a,*p,*q);
    printf("address of %d %d",p,q);
}