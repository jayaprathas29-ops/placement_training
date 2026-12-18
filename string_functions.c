#include<stdio.h>
#include<string.h>
int main(){
    char word[20]="Goodmorning";
    printf("%d \n",strlen(word));
    

    char fruit[]="apple";
    char fruit1[29];
    strcpy(fruit1,fruit);
    printf("%s \n",fruit);

    char word1[10]="hello";
    char word2[10]="world";
    strcat(word1,word2);
    printf("%s \n",word1);

    char name1[10]="jaya";
    char name2[10]="jaya";
    printf("%d \n",strcmp(name1,name2));

    char rev_name[5]="jaya";
    strrev(rev_name);
    printf("%s \n",rev_name);

    // ASCII
    char a;
    scanf("%c",&a);
    printf("%d \n",a);
    char b;
    scanf("%d",&b);
    printf("%c\n",b);
    //upper to lower and lower to upper case

    char c='f';
    c=c-32;
    printf("%c \n",c);

}