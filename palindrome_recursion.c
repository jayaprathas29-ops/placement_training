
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
    if(reversedigits(n,0)==n){
        printf("palindome");
    }
    else{
        printf("not a palindrome");
    }

}
