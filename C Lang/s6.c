#include<stdio.h>
int main(){
    int h,cc,t;
    printf("Enter the hardness of the steel:");
    scanf("%d",&h);
    printf("Enter the carbon content of the steel:");
    scanf("%f",&cc);
    printf("Enter the tensile strength of the steel:");
    scanf("%d",&t);
    if(h>45 && cc<0.7 && t>6500){
        printf("Grade of the steel is 10");
    }
    if(h>45 && cc<0.7 && t<6500){
        printf("Grade of the steel is 9");
    }
    if(h<45 && cc<0.7 && t>6500){
        printf("The grade of the steel is 8");
    }
    if(h>45 && cc>0.7 && t>6500){
        printf("The grade of the steel is 7");
    }
    if(h>45 || cc>0.7 || t>6500){
        printf("The grade of the steel is 6");
    }
    else{
        printf("The grade of the steel is 5");
    }
    return 0;
}