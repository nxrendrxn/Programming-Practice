#include<stdio.h>
int main(){
    int d,c1,r,l,b,h;
    float area;
    printf("1.2D\n2.3D\nEnter the dimension of the shape:");
    scanf("%d",&d);
    switch (d)
    {
        case(1):
        printf("\n1.Cirlce\n2.Trapezium\nEnter the shape's number:");
        scanf("%d",&c1);
        if(c1==1){
            printf("\nEnter the radius of the circle:");
            scanf("%d",&r);
            area=3.14*r*r;
            printf("\nThe area of the circle is:%f",area);
            break;
        }
        if(c1==2){
            printf("\nEnter the radius of the circle:");
            scanf("%d",&r);
            printf("\nThe area of the trapezium is:%d",l*b*h);
            break;
        }
        else
            printf("Valid number");
        break;

        case(2):
        printf("\n1.Cylinder\n2.Sphere\nEnter the shape's number:");
        if(c1==1){
            printf("\nEnter the radius of the cylinder:");
            scanf("%d",&r);
            printf("\nThe area of the cylinder is:%d",3.14*r*r);
            break;
        }
        if(c1==2){
            printf("\nEnter the radius of the sphere:");
            scanf("%d",&r);
            printf("\nThe area of the sphere is:%d",l*b*h);
            break;
        }
        else
            printf("Enter a valid number");
        break;
    default:
        break;
    }
    return 0;
}