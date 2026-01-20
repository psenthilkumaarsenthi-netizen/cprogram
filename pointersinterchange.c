 #include<stdio.h>
 int main(){
    int a=10,b=100;
    int *p=&a;
    int *q=&b;
   // *p=*q;
    printf("%d %d %d",a,*p,*q);
    printf("\n address %d %d %d",&a,&p,&q);
 }