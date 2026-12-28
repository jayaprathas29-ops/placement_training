#include<stdio.h>
int main()
{
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student.LAB9-23\\Desktop\\NGP.txt","r");
    if(ptr==NULL){
        printf("error in opening a file");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&b)){
        printf("%d %d",a,b);
    }
    else{
        printf("ionvalid data");
    }
    fclose(ptr);
   
}