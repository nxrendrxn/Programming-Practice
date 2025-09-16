#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("Sample.txt","w");
    if(fp==0){
        printf("error");
    }
    char l[100];
    printf("Enter the contents:");
    fgets(l,500,stdin);
    fputs(l,fp);
    fclose(fp);
    fp=fopen("Sample.txt","r");
    char c;
    c=getc(fp);
    int vc=0;
    while(c!=EOF){
        printf("%c",c);
        c=fgetc(fp);
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
            vc++;
        }
    }
    printf("\nThe no of vowels is %d",vc);
    return 0;
}