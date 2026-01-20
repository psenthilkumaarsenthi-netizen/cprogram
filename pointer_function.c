#include<stdio.h>
int factorial(int a);
int main(){
    int n=10;
    int (*ptr)(int)=&factorial;
    int s;
    s=ptr(n);
    printf("%d factorial is %d",n,s);
    return 0;
}
int factorial(int a){
    if(a==0){
    return 1;
}
   else{
    return a*factorial(a-1);
   }
}