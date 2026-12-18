#include<stdio.h>
int main()
{
    int i,j,k;
    int n=5,m=n-1,star=1;
    int row=2*n-1;
    for(i=1;i<=row;i++){
        for(j=1;j<=m;j++){
            printf("  ");
        }
        for(k=1;k<=star;k++){
            printf("* ");
        }
        if(i>=n){
            star-=2;
            m++;
        }
        else{
            star+=2;
            m--;
        }
        printf("\n");
    }
}