#include<stdio.h>
int main(){
    int sal;
    float da,hr;
    printf("Enter the salary:");
    scanf("%d",&sal);
    da=(40*sal)/100;
    hr=(20*sal)/100;
    printf("The gross salary is %f",sal+da+hr);
    return 0;
}