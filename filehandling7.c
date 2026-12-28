#include<stdio.h>
int main()
{
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","r");
    if(ptr==NULL){
        printf("File Cannot be Opened");
        return 0;
    }
    else{
        while(fgets(ch,sizeof(ch),ptr)!=NULL){
            printf("%s",ch);
        }
        fclose(ptr);
    }
}