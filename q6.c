#include<stdio.h>
void search(int [],int n,int x);

int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int a ;
    printf("enter the Search element");
    scanf("%d",&a);
    search(arr,n,a);
}
void search(int arr[],int n,int x){
    int  pos,flag =0;
    for(i=0;i<n;i++){
        if(x == arr[i]){
          flag =1;
          pos = i+1;
        }
    }
    if(flag == 1){
        printf("The element found %d in the position %d",x,pos);
    }
    else{
        printf("The element  not found in the array");
    }
}