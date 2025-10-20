#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top=NULL;

void create(){
    int no;
    printf("Enter no of nodes: ");
    scanf("%d",&no);
    for(int i=1;i<=no;i++){
        push();
    }
}

void push(){
    int n;
    printf("Enter value: ");
    scanf("%d",&n);
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=n;
    newNode->next=top;
    top=newNode;
}

void pop(){
    struct Node *temp=top;
    if(temp==NULL){
        printf("The stack is empty\n");
        return;
    }
    printf("Popped element: %d\n",temp->data);
    top=temp->next;
    free(temp);
}

void display(){
    struct Node *temp=top;
    if(temp==NULL){
        printf("The stack is empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d \t",temp->data);
        temp=temp->next;
    }
}

void search(){
    int value;
    printf("Enter value: ");
    scanf("%d",&value);
    struct Node *temp=top;
    while(temp!=NULL){
        if(temp->data==value){
            printf("Found\n");
            return;
        }
        temp=temp->next;
    }
    printf("Not Found\n");
}