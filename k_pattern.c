#include<stdio.h>
int main()
{
    int i,j,n;
    scanf("%d",&n);
    int row=2*n-1,star=2*n-1;
    for(i=1;i<=row;i++){
        for(j=1;j<=star;j++){
            printf("*");
        }
        if(i>=n){
            star+=2;
            printf("\n");
        }
        else{
            star-=2;
            printf("\n");
        }

    }
}