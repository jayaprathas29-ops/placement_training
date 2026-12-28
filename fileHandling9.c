#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student.LAB9-23\\Desktop\\Data.txt","C:\\Users\\student.LAB9-23\\Desktop\\student.txt");
    if(result==0){
        printf("file renamed");
    }
    else{
        printf("error");
    }
}