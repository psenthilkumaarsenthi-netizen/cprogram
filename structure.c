#include<stdio.h>
struct student {
    int roll;
    char name[50];
    float mark;
}s1[2];
int main(){
    //int n;
    //printf("enter the number students\n");
   // scanf("%d",&n);
   // struct student s1[n];
    printf("enter the data\n");
    printf("%d",sizeof(s1));
    for(int i =0;i<2;i++){
        scanf("%d %s %f",&s1[i].roll,s1[i].name,&s1[i].mark);
    }
    for(int j=0;j<2;j++){
        printf("%d %s %f\n",s1[j].roll,s1[j].name,s1[j].mark);
    }
}