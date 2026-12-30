
#include<stdio.h>
int main()
{
	int n1,n2,n3;
	int i,j,k;
	scanf("%d %d",&n1,&n2);
	int arr1[n1];
	int arr2[n2];
	for(i=0;i<n1;i++){
		scanf("%d",&arr1[i]);
	}
	for(i=0;i<n2;i++){
		scanf("%d",&arr2[i]);
	}
	n3=n1+n2;
	int arr3[n3];
	i=0;
	j=0;
	k=0;
	while(i<n1 && j<n2){
		if(arr1[i]<arr2[j])
		{
			arr3[k]=arr1[i];
			i++;
		}
		else{
			arr3[k]=arr2[j];
			j++;
		}
		k++;
	}
	while(i<n1){
	    arr3[k]=arr1[i];
	    i++;
	    k++;
	}
	while(j<n2){
	    arr3[k]=arr2[j];
	    j++;
	    k++;
	}
	for(i=0;i<n3;i++){
		printf("%d",arr3[i]);
	}
}