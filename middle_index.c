#include<stdio.h>
int middleindex(int arr[],int n,int left,int right)
{
	int mid;
	if(left>=right)
	return left;
	mid=(left+right)/2;	
	return middleindex(arr,n,left+1,right-1);
}
int main()
{
	int n,i;
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int res=middleindex(arr,n,0,n-1);
	printf("%d",res);
}