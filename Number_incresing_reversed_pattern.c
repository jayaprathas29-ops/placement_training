#include<stdio.h>
int main()
{
    int n=5;
    int i,j;
    int m=n;
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            printf("%d",j);
        }
        m--;
        printf("\n");
    }
}