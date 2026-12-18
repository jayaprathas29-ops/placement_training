#include<stdio.h>
int main()
{
    char str[100];
    scanf("%s",&str);
    char target;
    scanf("%d",&target);
    int size;
    size= sizeof(str) / sizeof(str[0]);
    for(int i=0;i<size;i++){
        if(str[i]>target){
            printf("%c",str[i]);
        }
    }
    return 0;

}