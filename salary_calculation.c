#include<stdio.h>                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
int main()
{
    float exp,sal,result;
    printf("enter basic salary");
    scanf("%f",&sal);
    printf("enter year of experience");
    scanf("%f",&exp);
    if(exp>10){
        result=sal*0.20;
    }
    else if(exp>=5 && exp<=10){
        result=sal*0.10;
    }
    else{
        result=sal*0.05;
    }
    printf("...Employee details...\n");
    printf("Basic salary %f\n",sal);
    printf("bonus amount %f\n",result);
    printf("Final salary %f\n",result+sal);
}