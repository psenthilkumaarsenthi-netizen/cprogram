#include<stdio.h>
int main(){
    int a,b,c;
    a=0;
    b=1;
    int n;
    printf("enter a number of terms");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
         printf("%d ",c);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}