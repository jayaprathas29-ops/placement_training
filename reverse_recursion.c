#include <stdio.h>
int reversedigits(int n,int rev){
    if(n==0)
    return rev;
    int rem=n%10;
    rev=rev*10+rem;
    reversedigits(n/10,rev);
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",reversedigits(n,0));

}
