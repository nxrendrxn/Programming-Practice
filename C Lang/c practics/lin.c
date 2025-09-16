#include<stdio.h>
int LinearSearch(int[],int,int);
int main(){
    int n,i,key,inn;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the element:");
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to be searched:");
    scanf("%d",&key);
    inn=LinearSearch(arr,n,key);
    printf("The index of the given element is %d",inn);
}
int LinearSearch(int arr[],int n,int key){
    int inn,i;
    for(i=0;i<n;i++){
        if(arr[i]==key){
            inn=i;
        }
    }
    return inn;
}