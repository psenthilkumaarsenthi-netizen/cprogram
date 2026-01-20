#include<stdio.h>
int main(){
    int n,row,col;
    printf("enter number of rows");
    scanf("%d",&n);
    
    for(int row=1;row<=n;row++){
        for(int col=1;col<=n;col++){
           if(row%2==0 && col==1){
            printf("# ");
           }
            else if(row%2==1 && col==n){
                printf("* ");
            }
            else{
                printf("%d ",row);
            }
           }
           printf("\n");
    }
    return 0;
}