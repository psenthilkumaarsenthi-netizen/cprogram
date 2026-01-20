#include<stdio.h>
int main(){
    int num,sum=0;
    printf("enter the numbers");
    do{
        scanf("%d",&num);
        sum+=num;
    }while(num!=0);
    printf("%d",sum);
    return 0;
}