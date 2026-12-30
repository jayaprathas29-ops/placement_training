#include <stdio.h>
int oddcount=0,evencount=0;
void oddeven(int arr[],int n)
{
   
    if(n<1){
        return;
    }
    if(arr[n-1]%2==0){
        evencount=evencount+1;
    }
    else{
        oddcount+=1;
    }
    oddeven(arr,n-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    oddeven(arr,n);
    printf("Odd:%d",oddcount);
    printf("even:%d",evencount);
}
