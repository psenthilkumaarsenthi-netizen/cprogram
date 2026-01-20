#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    FILE*fp;
    char ch[50];
    fp =fopen("abc.txt","w");
    if(fp==NULL){
        printf("error");
        exit(1);
    }
    printf("enter a sting\n");
   fgets(ch,sizeof(ch),stdin);
    fprintf(fp,"%s",ch);
    fclose(fp);
    printf("task complete");
}