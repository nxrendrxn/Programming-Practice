#include<stdio.h>
int main(){
    int s;
    printf("1.Square\n2.Rectangle\n3.Triangle\n4.Polygon\n\nEnter the number of sides:");
    scanf("%d",&s);
    switch(s)
    {
        case(1):
        int s;
        printf("Enter the side value:");
        scanf("%d",&s);
        printf("The perimeter of the square is:%d",4*s);
        break;

        case(2):
        int l,b;
        printf("Enter the length and breadth value:");
        scanf("%d%d",&l,&b);
        printf("The perimeter of the square is:%d",2*(l+b));
        break;

        case(3):
        int s1,s2,s3;
        printf("Enter the 3 side's value:");
        scanf("%d%d%d",&s1,&s2,s3);
        printf("The perimeter of the square is:%d",s1+s2+s3);
        break;

        case(4):
        int ns,l2;
        printf("Enter the number of sides:");
        scanf("%d",&ns);
        printf("Enter the length of one side:");
        scanf("%d",&l);
        printf("The perimeter of the polygon is: %d",ns*l2);

    }

}