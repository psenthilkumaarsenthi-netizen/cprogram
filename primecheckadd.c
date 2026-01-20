#include<stdio.h>
#include<stdbool.h>
int primecheck(int m){
      int flag=1;
      if(m<2) return 0;
      for(int i=2;i*i<=m;i++){
        if(m%i==0) return 0;
      }
        return 1;
      }
      int sum_of_prime(int m,int n){
      int sum=0;
      for(int i=m;i<n;i++){
        if(primecheck(i)){
            sum+=i;
        }
      }
      return sum;
}

int main(){
    int a,b;
    printf("enter the range");
    scanf("%d %d",&a,&b);
    int result=sum_of_prime(a,b);
    printf("%d ",result);
    return 0;
}
