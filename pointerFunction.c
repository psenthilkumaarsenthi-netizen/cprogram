#include<stdio.h>
int product(int n1,int n2);
int main(){
    int a=100,p=2,s;
    int (*ptr)(int,int)=&product;
    s=ptr(a,p);
    printf("product %d",s);
    return 0;
}
int product(int n1,int n2){
    return n1*n2;
}