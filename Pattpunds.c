#include<stdio.h>
int main(){
int n,row=1;
printf("Enter the number");
scanf("%d",&n);
do{
    int col =1;
    do{
    printf("%d ",col);
    col++;
    }while(col<=row);
    printf("\n");
    row++;
}while(row<=n);
}