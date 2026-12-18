#include<stdio.h>
int main()
{
    int a=10,b=20,c=30;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d \n",*ptr[0]);
    printf("%d \n",*ptr[1]);
    printf("%d \n",*ptr[2]);
    int d=40,e=50,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++){
        printf("%d \n ",*ptr1[i]);
    }
    printf("\n");
     int arr2[8]={67,89,90,54,312,12,59,1100};
     int *p=arr2;
     for(int i=0;i<8;i++){
        printf("%d\n ",*((p+2)+i));
     }
     printf("\n");
     // find max
     int max=*p;
     for(int i=1;i<8;i++){
        if(max<*(p+i)){
            max=*(p+i);
        }
     }
     printf("maximum=%d \n", max);
     //odd count even count
    int oddcount=0,evencount=0;
    for(int i=0;i<8;i++){
        if(*(p+i)%2==0){
            evencount++;
        }
        else{
            oddcount++;
        }

        }
        printf("even count= %d\n",evencount);
        printf("odd count= %d\n",oddcount);
}
