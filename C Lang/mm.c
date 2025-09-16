#include<stdio.h>
int main(){
    int a,b,count=0,sum=0;
    printf("Enter the 1st 5 digit number:");
    scanf("%d",&a);
    printf("Enter the 2nd 5 digit number:");
    scanf("%d",&b);
    if((a>=10000 && a<=99999) && (b>=10000 && b<=99999)){
        sum=b+a;
    }
    printf("The sum is %d",sum);
    return 0;
}

