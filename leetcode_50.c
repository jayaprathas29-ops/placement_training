#include<stdio.h>
double powerof(double x,int n)
{
    double result=1;
    long long power=n;
    if(power<0){
        x=1/x;
        power=-power;
    }
    for(int i=0;i<power;i++){
        result*=x;
    }
    return result;
}
int main()
{
    int n;
    double x;
    scanf("%lf %d",&x,&n);
    printf("%lf",powerof(x,n));
    return 0;
}