#include<stdio.h>
int main()
{
    int i,j,k;
    int n=5,m=0,star=n*2-1;
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            printf(" ");
        }
        for(k=1;k<=star;k++){
            printf("*");
        }
        star-=2;
        m++;
        printf("\n");
    }
}