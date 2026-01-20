#include<stdio.h>
int evenCheck(int [],int n);

int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
        printf("the number of even elements in the array is %d",evenCheck(arr,n));
}
int evenCheck(int arr[],int n){
   int count =0;
   for(int i=0;i<n;i++){
    if(arr[i]%2 == 0){
        count++;
    }
   }
   return count;
}