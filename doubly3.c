#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;

void insertend(int data){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        tail=newnode;
    }
    else{
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
}

void insertatpos(int val, int pos){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(pos==1){
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
        return;
    }
 
    struct node *temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;
    
}
bool searchanddelete(int number){
    struct node *temp=head;
    int pos=0;
    bool flag = false;
    while(temp!=NULL){
        if(temp->data==number){
            flag=true;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==false){
        return false;
    }
    if(pos==0){
        head=head->next;
        head->prev=NULL;
        return true;
    }
    if(temp->next==NULL){
        temp->prev->next=NULL;
        free(temp);
        return true;
    }
    temp=temp->prev;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    return true;
}
void traversedoublylinkedlist(){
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
        insertend(data);
    }
    traversedoublylinkedlist();
    printf("\n");
    int pos,val;
    scanf("%d %d",&val,&pos);
    insertatpos(val,pos);
    traversedoublylinkedlist();
    printf("\n");
    int number;
    scanf("%d",&number);
    bool result=searchanddelete(number);
    if(result){
        traversedoublylinkedlist();
    }
   else{
    printf("not found");
   }
    return 0;
}