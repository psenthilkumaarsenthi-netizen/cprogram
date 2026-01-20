#include<stdio.h>
int main(){
    int a;
    int sum =0;
    while(a!=0){
        scanf("%d",&a);
        sum +=a;
    }
    printf("%d",sum);
}