
#include<stdio.h>
void splittingarr(int arr[],int left,int right)
{
    if(left>right){
        return;
    }
    printf("%d ",arr[left]);
    splittingarr(arr,left+1,right);
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int mid=(0+n-1)/2;
    
    printf("\n First half\n");
    splittingarr(arr,0,mid);
    printf("\n second half\n");
    splittingarr(arr,mid+1,n-1);
}