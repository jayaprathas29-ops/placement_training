
#include<stdio.h>
#include<stdbool.h>

int arr[100];
int top=-1;

bool isfull(int n){
    return top==n-1;
}

bool isempty(){
    return top==-1;
}

int peek(){
    return arr[top];
}

int pop(){
    if(isempty()){
        printf("Stack underflow\n");
        return 0;
    }

    int data=peek();
    top--;
    return data;
}

void printelements(){
    if(isempty()){
        printf("Stack is empty\n");
        return;
    }

    int temp=top;

    while(temp!=-1){
        printf("%d ",arr[temp]);
        temp--;
    }
    printf("\n");
}

void push(int data,int n){
    if(isfull(n)){
        printf("Stack overflow\n");
        return;
    }

    top++;
    arr[top]=data;
    printf("%d pushed\n",data);
}

int main(){

    int n,data,choice;

    printf("Enter stack size: ");
    scanf("%d",&n);

    while(1){

        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){

            case 1:
                printf("Enter element: ");
                scanf("%d",&data);
                push(data,n);
                break;

            case 2:
                if(isempty()){
                printf("Stack underflow\n");
                }
                else{
                    data=pop();
                    printf("Popped element: %d\n",data);
                }
                break;

            case 3:
                if(isempty()){
                    printf("Stack is empty\n");
                }
                else{
                    printf("Top element: %d\n",peek());
                }
                break;

            case 4:
                printelements();
                break;

            case 5:
                printf("Program exited\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
