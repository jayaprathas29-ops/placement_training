#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;

void createlinkedlist( int data)
{
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        tail=newnode;
    }
    else{
        tail->next=newnode;
        tail=newnode;
    }
}
bool search(int number)
{
    struct node *temp=head;
    bool found=false;
    while(temp!=NULL){
        if(temp->data==number){
            found=true;
            break;
        }
        temp=temp->next;  
    }
    return found;
}
void linkedlisttraversal()
{
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }

}
int main()
{
    int n,data;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        createlinkedlist(data);
    }
    linkedlisttraversal();
    printf("\n");
    int number;
    scanf("%d",&number);
    bool res=search(number);
    if(res){
        printf("found");
    }
    else{
        printf("not found");
    }
}