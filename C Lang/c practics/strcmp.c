#include<stdio.h>
#include<string.h>
int cmpr(char[],char[]);
int main(){
    int res;
    char a[50],b[50];
    printf("Enter the first string:");
    gets(a);
    printf("Enter the second string:");
    gets(b);
    res=cmpr(a,b);
    printf("The result is %d",res);
}
int cmpr(char a[],char b[]){
    int res;
    res=strcmp(b,a);
    return res;
}