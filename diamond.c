#include<stdio.h>
int main(){
    int row,col,n;
    printf("enter n");
    scanf("%d",&n);
    for(int row=1;row<n-1;row++){
        for(int col=1;col<n-row;col++){
            printf("2");
        }
        for(int col=1;col<=row;col++){
            printf("* ");
        }
        printf("\n");
    }
    for(int row=n;row>1;row--){
        for(int col=n;col>row;col--){
            printf("1");
        }
        for(int col=1;col<=row-1;col++){
            printf("* ");
        }
        printf("\n");
    }
return 0;
}