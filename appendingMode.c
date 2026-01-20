#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE*fp;
    char ch[50];
    fp =fopen("abc.txt","a+");
    if(fp == NULL){
        printf("error");
        exit(1);
    }
    char ch1[50];
    printf("enter data");
    fgets(ch1,sizeof(ch1),stdin);
    fgets(ch,sizeof(ch),fp);
    printf("%s",ch);
    rewind(fp);
    fseek(fp,4,SEEK_SET);
    fprintf(fp,"%s",ch1);
    printf("complete");
    fclose(fp);
}