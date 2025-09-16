#include<stdio.h>
struct salary
{
    char name[50];
    char dept[10];
    int basic_pay;
    struct allowance{
        int dearness;
        int house_rent;
        char city[10];
    };
};
float gp(struct salary arr[]);
int main(){
    int i;
    struct salary arr[5];
    for(i=0;i<5;i++){
        printf("Enter your name:");
        scanf("%s",&arr[i].name);
        printf("Enter your dept:");
        scanf("%s",&arr[i].dept);
        printf("Enter your basic pay:");
        scanf("%d",&arr[i].basic_pay);
        printf("Enter your dearness:");
        scanf("%d",&arr[i].dearness);
        printf("Enter your house rent:");
        scanf("%d",&arr[i].house_rent);
        printf("Enter your city:");
        scanf("%s",arr[i].city);
    }
    for(i=0;i<5;i++){
        printf("\nName:%s",&arr[i].name);
        printf("\nDept:%s",&arr[i].dept);
        printf("\nBasic pay:%d",&arr[i].basic_pay);
        printf("\nDearness:%d",&arr[i].dearness);
        printf("\nHouse rent:%d",&arr[i].house_rent);
        printf("\nCity:%s",arr[i].city);
        printf("Gross pay:%0.2f",gp(struct salary arr[i]));    

    }

}
float(struct salary arr){
    return 
}

