#include<stdio.h>
void swap(int *ptr1,int *ptr2);
int main(){
    int a,b;
    printf("Enter two numbers");
    scanf("%d %d",&a,&b);
    swap(&a,&b);
}

void swap(int *ptr1,int *ptr2){
    int temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
    printf("the swaped numbers %d %d",*ptr1,*ptr2);
}
