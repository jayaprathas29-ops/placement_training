#include<stdio.h>
#include<string.h>
int main()
{
    char name[10]="jaya";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c ",*(ptr+i));
    }
    // find length without strlen
    char name1[20]="pratha";
    int i=0;
    while(name1[i]!='\0'){
        i++;
    }
    printf("%d \n",i);

} 
