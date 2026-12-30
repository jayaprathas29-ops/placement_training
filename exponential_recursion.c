#include <stdio.h>
int power(int base,int exp,int pow){
    if(exp==0)
    return pow;
    pow=pow*base;
    power(base,exp-1,pow);
}

int main()
{
    int base,exp;
    scanf("%d %d",&base,&exp);
    int res=power(base,exp,1);
    printf("%d ",res);
}
