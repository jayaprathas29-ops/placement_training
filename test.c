#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4};
    int res[4];
    for(int i=0;i<4;i++){
        res[i]=1;
        for(int j=0;j<4;j++){
            if(i!=j){
                res[i]=res[i]*arr[j];
            }
        }
    }
    for(int i=0;i<4;i++){
        printf("%d ",res[i]);
    }
}