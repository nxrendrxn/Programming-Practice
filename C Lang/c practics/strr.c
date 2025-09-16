#include<stdio.h>
struct salary
{
    char name[50];
    char dept[50];
    int basic_pay;
    struct allowance
    {
        int dearness;
        int house_rent;
        char city[10];
    }all;
};
int gross(struct salary arr[]);
int main(){
    struct salary arr[5];
    int i,gp;
    for(i=0;i<5;i++){
        printf("Enter the name:");
        scanf("%s",&arr[i].name);
        printf("Enter the department:");
        scanf("%s",&arr[i].dept);
        printf("Enter the basic pay:");
        scanf("%d",&arr[i].basic_pay);
        printf("Enter the dearness:");
        scanf("%d",&arr[i].all.dearness);
        printf("Enter the house rent:");
        scanf("%d",&arr[i].all.house_rent);
        printf("Enter the city:");
        scanf("%s",&arr[i].all.city);
    }
    for(i=0;i<5;i++){
        gp=gross(arr[i]);
        printf("\nName : %s",arr[i].name);
        printf("\nDept : %s",arr[i].dept);
        printf("\nBasic pay : %d",arr[i].basic_pay);
        printf("\nDearness : %d",arr[i].all.dearness);
        printf("\nHouse rent : %d",arr[i].all.house_rent);
        printf("\nCity : %s",arr[i].all.city);
        printf("\nGross pay : %d",gp);
    }
}
int gross(salary arr){

    return arr[i].basic_pay+arr[i].all.dearness+arr[i].all.house_rent;
}