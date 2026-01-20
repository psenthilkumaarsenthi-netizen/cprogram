#include<stdio.h>
int counting_PositiveNumbers(int [],int n);
int counting_negativeNumbers(int arr[],int n);

int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
        printf("the number of positive elements in the array is %d\n",counting_PositiveNumbers(arr,n));
          printf("the number of Negative elements in the array is %d",counting_negativeNumbers(arr,n));
}
int counting_PositiveNumbers(int arr[],int n){
   int pos =0;
   for(int i=0;i<n;i++){
    if(arr[i] > 0){
        pos++;
    }
   }
   return pos;
}
int counting_negativeNumbers(int arr[],int n){
   int neg =0;
   for(int i=0;i<n;i++){
    if(arr[i] < 0){
        neg++;
    }
   }
   return neg;
}