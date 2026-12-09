#include<stdio.h>
int main()
{
    float amount,discount,final;
    printf("Enter shopping amount");
    scanf("%f",&amount);
    printf("shopping amount %f\n",amount);
    if(amount<1000){
        discount=amount*0;
        printf("discount=0%% \n");
    }
    else if(amount>=1000 && amount<=4999){
        discount=amount*0.05;
        printf("discount=5%% \n");
    }
    else if(amount>=5000 && amount<=9999){
        discount=amount*0.10;
        printf("discount=10%%\n");
    }
    else{
        discount=amount*0.20;
        printf("discount=20%% \n");
    }
    final=amount-discount;
    printf("Discount amount %f\n",discount);
    printf("Final amount %f\n",final);

}