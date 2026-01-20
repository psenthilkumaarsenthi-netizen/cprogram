#include<stdio.h>
int main(){
    long long int a;
    scanf("%lld",&a);
    int sum =0;
    while(a!=0){
    sum += a%10;
    a/=10;
    }
    printf("%d",sum);
}