#include<stdio.h>
int main()
{
    int m1,m2;
    printf("enter m1");
    scanf("%d",&m1);
    printf("enter m2");
    scanf("%d",&m2);
    if(m1>35){
        if(m2>35){
            printf("pass");
        }
        else{
            printf("fail");
        }
    }
    else{
        printf("fail");
    }

}