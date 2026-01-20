#include<stdio.h>
#include<string.h>
int encode(char*input){
    int i=0,sum =0;
    while(*input!='\0'){
        int ascci = (int)(*input);
        while(ascci>0){
        sum += ascci % 10;
        ascci /=10;
        }
        input++; 
    }
    return sum;
}
int main(){
    char input[100];
    printf("Enter the string");
    fgets(input,sizeof(input),stdin);
    input[strcspn(input,"\n")] = '\0';
    int result = encode(input);
    printf("%d",result);
}