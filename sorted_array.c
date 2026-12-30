#include <stdio.h>
int sortedarray(int arr[],int n){
    if(n<=1)
    return 1;
    if(arr[0]<arr[1]){
        return sortedarray(arr+1,n-1);
    }
    else{
        return 0;
    }
    
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    if(sortedarray(arr,n)==1){
        printf("sorted");
    }
    else{
        printf("not sorted");
    }
}
