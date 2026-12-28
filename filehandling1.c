#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("error in opening");
        return 0;
    }
    fprintf(ptr,"Hello NGP Students");
    fclose(ptr);
    printf("confirmed");
}