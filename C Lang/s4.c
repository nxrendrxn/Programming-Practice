#include<stdio.h>
int main(){
    int N,ect=0,oct=0,n,temp=0;
    printf("Enter the number of elements you want to enter:");
    scanf("%d",&N);
    while(N>=0){
        printf("\nEnter only positive number:");
        scanf("%d",&n);
        if(n<0){
            printf("Invalid input");
            N=N-1;
        }
        else{
            if(n%2==0){
                ect=ect+1;
                N=N-1;
                if(n>temp){
                    temp=n;
                }
            }
            else
                oct=oct+1;
                N=N-1;
                if(n>temp){
                    temp=n;
                }
                
        }
    }
    printf("\nThe number of even numbers is %d",ect);
    printf("\nThe number of odd numbers is %d",oct);
    printf("\nThe greatest number is %d",temp);
    return 0;
}