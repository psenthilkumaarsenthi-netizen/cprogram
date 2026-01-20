#include<stdio.h>
int main(){
    int row,i,j;
    printf("Enter Even no of rows");
    scanf("%d",&row);
    for(i=1;i<=row;i++){
        for(j=1;j<=row;j++){
            if(j==1 || j==row||i==1||i==row){
                printf("* ");
            }
            else if((i==j) || (i+j == row+1)){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}