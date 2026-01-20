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

    for(int i=0;i<n;i++){
        printf("%d ",*(ptr +i));
    }

}