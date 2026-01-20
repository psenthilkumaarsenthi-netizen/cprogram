#include<stdio.h>
int checkGreater(int a,int b){
     int result = a > b ? a : b;
     return result;
}
int main(){
    int x,y;
    printf("enter two numbers");
    scanf("%d %d",&x,&y);
    printf("the Greatest number is %d",checkGreater(x,y));

}