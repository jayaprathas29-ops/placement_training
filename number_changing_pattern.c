#include<stdio.h>
int main()
{
    int n=5;
    int i,j;
    int m=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ",m);
            m++;
        }
        printf("\n");
    }
}