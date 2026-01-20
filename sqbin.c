#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("enter number");
    scanf("%d",&n);
    int arr[100],sqarr[100];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sqarr[i] = arr[i] * arr[i];
    }
    FILE*fp;
    fp = fopen("abc.bin","wb");
    fwrite(sqarr,sizeof(int),n,fp);
    for(int i=0;i<n;i++){
        printf("%d ",sqarr[i]);
    }
    fclose(fp);

}