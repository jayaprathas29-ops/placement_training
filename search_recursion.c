#include<stdio.h>
int search(int arr[],int n,int target)
{
	if(n<1){
		return 0;
	}
	if(arr[n-1]==target)
    return 1;
    return search(arr,n-1,target);
}
int main()
{
	int n,i;
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int target;
	scanf("%d",&target);
	if(search(arr,n,target)==1){
	    printf("true");
	}
	else{
	    printf("false");
	}
}