#include<stdio.h>
int main(){
   int row,col;
   for(int row=1;row<10;row++){
    for(int col=1;col<row;col++){
        printf("* ");
    }
    printf("\n");
   }
    return 0;
}