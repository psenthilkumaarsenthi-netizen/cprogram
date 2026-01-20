#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int arr[]={1,2,3,4,5,6,7};
    int *ptr=arr;
    for(int i=0;i<N;i++){
        printf("%d\n",*(ptr +i));
    }
}