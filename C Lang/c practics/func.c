#include<stdio.h>
void swap(int *a,int *b);
int main(){
    int a,b;
    printf("Enter a and b values:");
    scanf("%d%d",&a,&b);
    printf("The values of a and b before swapping is \na=%d b=%d",a,b);
    swap(&a,&b);
    printf("\nThe values of a and b after swapping is \na=%d b=%d",a,b);
}

void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
