#include<stdio.h>
#include<stdlib.h>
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
int sum =0;
float avg;
    for(int i=0;i<n;i++){
        sum += ptr[i]; 
    }
    avg = (float)sum /n;
    printf("The sum and average is %d & %.2f",sum , avg);
    free(ptr);
}