#include<stdio.h>
int main(){
    int r,c,i=0,j=0;
    printf("Enter the order of matrix A:");
    scanf("%d%d",&r,&c);
    int a[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            a[i][j]=rand()%10;
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",a[i][j]);
        }
    }
    return 0;
}