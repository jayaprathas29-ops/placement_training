#include<stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(b!=c){
        printf("Invalid inputs");
        return 0;
    }
    int mat1[a][b];
    int mat2[c][d];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
    for(int i=0;i<c;i++){
        for(int j=0;j<d;j++){
            scanf("%d",&mat2[i][j]);
        }
    }
    int res[a][d];
    for(int i=0;i<a;i++){
        for(int j=0;j<d;j++){
            res[i][j]=0;
            for(int k=0;k<b;k++){
                res[i][j]+=mat1[i][k]*mat2[k][j];
            }
        }
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<d;j++){
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }

}