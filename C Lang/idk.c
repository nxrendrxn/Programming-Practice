#include<stdio.h>
int main(){
    int a,b,count=0,sum=0;
    printf("Enter the 1st 5 digit number:");
    scanf("%d",&a);
    while(1){
        while(a>0){
            count++;
            a=a/10;
        }
        if(count==5){
            break;
        }
        else{
            printf("Enter the 1st 5 digit number:");
            scanf("%d",&a);
        }
        
    }
     printf("Enter the 2nd 5 digit number:");
    scanf("%d",&b);
    while(1){
    
        while(b>0){
            count++;
            b=b/10;
        }
        if(count==5){
            break;
        }
        else{
            printf("Enter the 2nd 5 digit number:");
            scanf("%d",&b);
        
    }
    sum=a+b;
    printf("The sum is %d",sum);
    return 0;

}