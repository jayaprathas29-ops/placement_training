#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","r");
    if(ptr==NULL){
        printf("eoor in opening a file");
        return 0;
    }
    while((ch=fgetc(ptr))!=EOF){
        printf("%c",ch);
    }
    fclose(ptr);
}