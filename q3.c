#include<stdio.h>
int main(){
    int n;
    printf("Enter a number of elements in Array");
    scanf("%d",&n);
    int arr[n];
    printf("enter thr numbers");
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int min = arr[0];
    for(int j=0;j<n;j++){
        if(arr[j]<min){
            min = arr[j];
        }
    }
    printf("The smallest number in the Array is %d\n",min);
    int max = arr[0];
    for(int j=0;j<n;j++){
        if(arr[j]>max){
            max = arr[j];
        }
    }
    printf("The largest number in the Array is %d",max);

}