#include<stdio.h>
int main(){
    int a,b,c,d,e,total;
    float p;
    printf("Enter the subject marks:");
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
    total=a+b+c+d+e;
    p=(total/500.0)*100;
    printf("The aggregate marks is %d",total);
    printf("\nThe percentage is %f",p);
    return 0;
}