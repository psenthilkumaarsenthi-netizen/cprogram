#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i;
    printf("enter the string");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int len=strlen(str);
    int start =0;
    for(int i=0;i<=len;i++){
        if(str[i]==' ' || str[i]=='\0'){
            int left = start;
            int right = i-1;
            while(left<right){
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                printf("%d ",left);
                left++;
               // printf("%d ",left);
                printf("%d ",right);
                right--;
               // printf("%d ",right);
            }
            start = i +1;
        }
    }
    printf("%s\n",str);
    return 0;
}