#include<stdio.h>
#include<stdlib.h>
int findMax(int *ptr,int n);
int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    int *ptr;
    ptr = (int*)malloc(n*sizeof(int));
    if(ptr == NULL){
        printf("Allocation failed\n");
        return 1;
    }
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&ptr[i]);
    }
    printf("The maximum element in the array %d",findMax(ptr,n));
    free(ptr);
}
    int findMax(int *ptr,int n){
        int max = ptr[0];
        for(int i=1;i<n;i++){
            if(ptr[i] > max)
            max = ptr[i];
        }
        return max;
    }