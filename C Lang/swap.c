#include<stdio.h>
int main(){
    int a,b,temp;
    printf("Enter a value:");
    scanf("%d",&a);
    printf("Enter b value:");
    scanf("%d",&b);
    printf("a & b before swapping is %d %d",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("\na & b after swapping is %d %d",a,b);
    return 0;
}