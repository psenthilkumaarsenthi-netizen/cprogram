#include<stdio.h>
#include<stdbool.h>
int isduckNumber(int n){
    int flag =1;
    if(n==0)
    return flag =0;
if(n>0){
    while(n%10==0){
        return flag =1;
    }
    n/=10;
    flag =0;
}
return flag;
}
int main(){
    int x;
    printf("enter the number");
    scanf("%d",&x);
    if(isduckNumber(x)){
    printf("yse");
    }
    else{
        printf("No");
    }
}