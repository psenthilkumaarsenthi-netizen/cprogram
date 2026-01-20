#include<stdio.h>
union abc{
    int no;
    char ch;
    float mark;
};
void main (){
    union abc u;
    u.no = 12;
    u.ch = 'u';
    u.mark = 88.8;
    printf("%d",sizeof(u));
}