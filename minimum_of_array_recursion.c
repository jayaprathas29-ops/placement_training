#include<stdio.h>
int findmin(int arr[],int n)
{
    if(n==1)
    return arr[0];
    int min=findmin(arr,n-1);
    if(arr[n-1]<min){
        return arr[n-1];
    }
    return min;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int res=findmin(arr,n);
    printf("%d",res);
}