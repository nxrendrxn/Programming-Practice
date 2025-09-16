#include<stdio.h>
#include<stdlib.h>
int check(int[],int[]);
int main(){
    int a[7],b[5],i;
    for(i=0;i<7;i++){
        printf("Enter 7 elements:");
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++){
        printf("Enter 5 elements:");
        scanf("%d",&b[i]);
    }
}
int check(int a[],int b[]){
    int i,j;
    for(i=0;i<7;i++){
        for(j=0;j<5;j++){
            if(a[i]==b[j]){
                printf("%d",a[i]);
                break;
            }
        }
    }
    return check(a,b);
}