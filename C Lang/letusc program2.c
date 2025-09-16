#include<stdio.h>
int main(){
    int d,m,cm,feet,inch;
    printf("Enter the distance in kilometer:");
    scanf("%d",&d);
    printf("Distance in meter is %d",d*1000);
    printf("Distance in centimeter is %d",d*100000);
    printf("Distance in feet is %d",d*3281);
    printf("Distance in inches is %d",d*39370);
    return 0;
}