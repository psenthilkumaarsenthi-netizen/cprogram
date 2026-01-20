#include<stdio.h>
void isprime(int a);
int main(){
    int p=151;
    void (*ptr)(int)=isprime;
    ptr(p);
    return 0;
}
 void isprime(int a){
    int flag=0;
    if(a<=1) {
        flag =1;
    }
        for(int i=2;i*i<=a;i++){
            if(a%i==0){
                flag=1;
            }
        }
        if(flag==0){
            printf("%d prime",a);
        }
        else{
            printf("%d not prime",a);
        }
}