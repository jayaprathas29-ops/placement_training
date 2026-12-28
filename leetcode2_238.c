#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int product[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int prefix=1;
    for(int i=0;i<n;i++){
        product[i]=prefix;
        prefix=prefix*arr[i];
    }
    int suffix=1;
    for(int i=n-1;i>=0;i--){
        product[i]=suffix * product[i];
        suffix=suffix*arr[i];
    }
    for(int i=0;i<n;i++){
        printf("%d",product[i]);
    }
}