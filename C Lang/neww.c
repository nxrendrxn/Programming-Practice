#include<stdio.h>
int main(){
    int a,sum=0,count=0,i;
    printf("Enter a number or # to stop:");
    while(i=1){
        scanf("%d",&a);
        if(a=='#'){
            break;}
        sum=sum+a;
        count++;
    }
    printf("Sum is %d",sum);
    printf("Avg is %d",sum/count);
    return 0;
}