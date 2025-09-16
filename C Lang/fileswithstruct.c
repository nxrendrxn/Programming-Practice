#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("Struc.txt","w");
    struct office
    {
        int empno;
        char empname[40];
        int sal;
    };
    struct office e1;
    printf("Enter the empno,empname,sal");
    fprintf("%d%c%d",&e1.empno,&e1.empname,&e1.sal);
    fclose(fp);
    return 0;
}