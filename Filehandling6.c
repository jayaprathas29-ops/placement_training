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
        fputs("hello jaya \n",ptr);
        fputs("hello raksh \n",ptr);
        fputs("hello suruthi \n",ptr);
        fputs("hello dharsh \n",ptr);
        fputs("hello nish \n",ptr);
        printf("confirmed");
        fclose(ptr);
    }
}