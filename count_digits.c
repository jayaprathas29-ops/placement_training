#include <stdio.h>
int countdigits(int n){
    if(n==0)
    return 0;
    return 1+countdigits(n/10);
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",countdigits(n));
}
