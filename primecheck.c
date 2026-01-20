#include<stdio.h>
int main(){
    int num;
    printf("enter a number");
    scanf("%d",&num);
    int flag=1;
    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            flag=0;
        }
    }
    if(flag==1){
        printf("prime");
    }
    else{
        printf("not prime");
    }
    return 0;
}