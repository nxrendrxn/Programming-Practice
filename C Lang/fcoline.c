#include<stdio.h>
int main(){
    FILE *fp;
    char c;
    int count=0;
    fp=fopen("Sample.txt","r");
    c=getc(fp);
    while(c!=EOF){
        if(c=='\n'){
            count++;
        }
        c=getc(fp);
    }
    printf("THe count is %d",count);
    fclose(fp);
    return 0;
}