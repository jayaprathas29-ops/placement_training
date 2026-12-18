#include<stdio.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
    
};
int main()
{
    struct student s1={1,"jaya",9.1,'A'};
    printf("%d \n",s1.id);
    printf("%s\n",s1.name);
    printf("%f\n",s1.cgpa);
                    
}