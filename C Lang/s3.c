#include<stdio.h>
int main(){
    int sp,dis,rt,n;
    float gst,op;
    printf("Enter the number of cars you want to enter:");
    scanf("%d",&n);
    printf("Enter the showroom price of the car:");
    scanf("%d",&sp);
    printf("Enter the discount of the car:");
    scanf("%d",&dis);
    printf("Enter the road tax of the car:");
    scanf("%d",&rt);
    while(n>0){
        if(sp<500000){
            gst=(8*sp)/100;
            n=n-1;
        }
        if(sp>=500000 && sp<1000000){
            gst=(18*sp)/100;
            n=n-1;
        }
        if(sp>=1000000){
            gst=(28*sp)/100;
            n=n-1;
        }
    }
    op=(sp+gst+rt)-dis;
    printf("The onroad price of the car is:%f",op);
    return 0;
}
o