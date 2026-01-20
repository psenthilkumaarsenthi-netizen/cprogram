#include<stdio.h>
    int sumation(int n){
        int sum =0;
        if(n==0){
            return 0;
        }
        else{
            return n + sumation(n-1);
        }
    }
int main(){
    int x;
    printf("enter a non negative number");
    scanf("%d",&x);
   // sumation(x);
    printf("the sum of %d number is %d",x,sumation(x));
}