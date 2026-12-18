#include <stdio.h>
int main()
{
    int n,i,j,k;
    scanf("%d",&n);
    int m=n;
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            printf("*");
        }
        printf("\n");
        for(k=1;k<=i;k++){
            printf(" ");
        }
        m--;

    }

}

