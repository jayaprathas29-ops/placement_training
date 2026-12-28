#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("File Cannot be Opened");
        return 0;
    }
    else{
        fputc('h',ptr);
        fputc('e',ptr);
        fputc('l',ptr);
        fputc('l',ptr);
        fputc('o',ptr);
        printf("confirmed");
    }
}