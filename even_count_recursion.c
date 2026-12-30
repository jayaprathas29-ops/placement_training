
#include<stdio.h>
int oddeven(int arr[],int n,int count){
	if(n<1){
		return count;
	}
	if(arr[n-1]%2==0)
	count=count+1;
	return oddeven(arr,n-1,count);
}
int main()
{
	int n,i;
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int res=oddeven(arr,n,0);
	printf("%d",res);
}