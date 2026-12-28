#include<stdio.h>
#include<string.h>
int main()
{
    char name[20]="jaya";
    char name1[]="jayapratha";
    char name2[]={'g','o','k','u','l'};
    printf("%s",name);
    char name3[20];
    scanf("%s",name3);
    printf("%s\n",name3);
    getchar();
    char sentence[10];
    fgets(sentence,sizeof(sentence),stdin);
    printf("%s",sentence);
}