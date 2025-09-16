#include<stdio.h>
int main(){
    FILE *fp,*ffp;
    fp=fopen("Sample.txt","r");
    ffp=fopen("Newfile.txt","w");
    char c;
    c=getc(fp);
    while(c!=EOF){
        fputc(c,ffp);
        c=getc(fp);
    }
    fclose(fp);
    fclose(ffp);
    return 0;

}