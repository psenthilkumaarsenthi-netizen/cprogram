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
    int *ptr = arr;
    int *max = arr;
    for(int i=1;i<n;i++){
        if(*(ptr +i) > *max){
            max = ptr+i;
        }
    }
    printf("The largest element %d",*max);

}