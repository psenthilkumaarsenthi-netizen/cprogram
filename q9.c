#include<stdio.h>

int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *ptr;
    ptr = arr;
    int sum =0;
    for(int i=0;i<n;i++){
        sum += *(ptr +i);
    }
    printf("sum is %d",sum);

}