#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","a");
    if(ptr==NULL){
        printf("error in opening a file");
        return 0;
    }
    fprintf(ptr,"\n Holidays for 1 Month due to Pongal Festival");
    fclose(ptr);
    printf("Confirmed");
}