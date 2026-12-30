
#include<stdio.h>
int main()
{
	int n,i,mid;
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int left=0;
	int right=n-1;
	mid=(left+right)/2;
	printf("\nfirst half:\n");
	for(i=0;i<=mid;i++){
		printf("%d ",arr[i]);
	}
	printf("\nSecond half:\n");
	for(i=mid+1;i<n;i++){
		printf("%d ",arr[i]);
	}
}