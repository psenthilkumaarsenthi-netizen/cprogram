#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main (){
    char arr[100];
    printf("enter a string");
    fgets(arr,sizeof(arr),stdin);
    arr[strcspn(arr,"\n")] = '\0';
      
    FILE*fp;
    fp = fopen("a.txt","r");
    if(!fp){
        printf("Error");
    }
    else{
    fprintf(fp,"%s",arr);
    fclose(fp);
    }
 fp = fopen("abc.txt","a");
 fgets(arr,sizeof(arr),fp);
// fclose(fp);
printf("%s",arr);
fprintf(fp,"\n");
fprintf(fp,"%s",arr);
fclose(fp);
}