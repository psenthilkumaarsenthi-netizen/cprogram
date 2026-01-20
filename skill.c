#include<stdio.h>
int main() {
 int n,part,i;
 printf("enter a number ");
 scanf("%d",&n);
 int arr[n];
 for(int i=0;i<n;i++){
    printf("enter a numbers");
 scanf("%d",&arr[i]);
 }
 printf("enter the part number");
 scanf("%d",&part);
 part=part%n;
 for(int i=n-part;i<n;i++){
 printf("%d ",arr[i]);
 }
 for(int i=0;i<n-part;i++){
 printf("%d ",arr[i]);
 }
 
 return 0;
}