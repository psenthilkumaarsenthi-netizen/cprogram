#include<stdio.h>
#include<string.h>
int main(){
char str[100];
printf("Enter the string");
fgets(str,sizeof(str),stdin);
str[strcspn(str,"\n")]='\0';
char* start = str;
char* end = str;
while(*end!='\0'){
    while(*end!=' ' && *end!='\0'){
        end++;
    }
    char* left = start;
    char* right = end - 1;
    while(left < right){
        char temp = *left;
        *left = *right;
        *right = temp;
         right++;
        left--;
    }
    if(*end == ' '){
        start = end +1;
    }
}
printf("%s\n",str);
return 0;
}