#include <stdio.h>
void swaptwoelements(int arr[],int index1,int index2)
{
    int temp=arr[index1];
    arr[index1]=arr[index2];
    arr[index2]=temp;
}

int main()
{
    int n,index1,index2;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int val1,val2;
    scanf("%d %d",&val1,&val2);
    for(int i=0;i<n;i++){
        if(arr[i]==val1){
            index1=i;
        }
        if(arr[i]==val2){
            index2=i;
        }
    }
    swaptwoelements(arr,index1,index2);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}