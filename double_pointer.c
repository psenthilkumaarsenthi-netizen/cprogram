#include<stdio.h>
int main(){
    int a=100,b=10;
    int *p=&a;
    p=&b;
    int **ptr=&p;
    int***pt=&ptr;
    printf("%d %d %d %d",a,*p,**ptr,***pt);
    printf("\n addressof %x %x %x %x",&a,p,*ptr,**pt);

}