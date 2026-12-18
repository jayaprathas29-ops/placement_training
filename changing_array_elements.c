#include<stdio.h>
int main()
{
     int i,temp;
     int arr[5]={10,3,4,6,7};
     int *left=arr;
     int *right=arr+4;
   
     while(left < right){
         temp=*left;
         *left=*right;
         *right=temp;
         left++;
         right--;
     }
     int *p=arr;
     for(i=0;i<5;i++){
         printf("%d ",*(p+i));
     }
    
 }
