#include <stdio.h>
int main()
{
    int n,i,j,k;
    scanf("%d",&n);
    int m=n-1;
    for(i=1;i<=5;i++){
        for(j=1;j<=m;j++){
            printf("  ");
        }
        for(k=1;k<=i;k++){
            printf("* ");
        }
        m--;
        printf("\n");

    }

}

