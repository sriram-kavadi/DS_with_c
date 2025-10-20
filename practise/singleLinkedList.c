#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head=NULL;

void create(){
    int data,no;
    printf("Enter no of nodes: ");
    scanf("%d",&no);
    for(int i=1;i<=no;i++){
        insertAtBegin();
    }
}

void insertAtBegin(){
    int n;
    printf("Enter value: ");
    scanf("%d",&n);
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=n;
    newNode->next=head;
    head=newNode;
}

void insertAtEnd(){
    int n;
    printf("Enter value: ");
    scanf("%d",&n);
    struct Node *temp=head;
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=n;
    newNode->next=NULL;
    if(temp==NULL){
        insertAtBegin(n);
        free(newNode);
        return;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}

void insertAtPosition(){
    int n,pos;
    printf("Enter value: ");
    scanf("%d",&n);
    printf("Enter position: ");
    scanf("%d",&pos);
    struct Node *temp=head;
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=n;
    newNode->next=NULL;
    for(int i=1;i<pos-1&&temp!=NULL;i++){
        temp=temp->next;
        if(temp==NULL){
            printf("out of range");
            free(newNode);
            return;
        }
    }
    newNode->next=temp->next;
    temp->next=newNode;
}

void deleteAtBegin(){
    struct Node *temp=head;
    if(temp==NULL){
        printf("The linked list is empty");
        return;
    }
    temp=temp->next;
}

void deleteAtEnd(){
    struct Node *temp=head;
    if(temp==NULL){
        printf("The linked list is empty");
        return;
    }
    while(temp->next->next==NULL){
        temp=temp->next;
    }
    temp->next=NULL;
}

void deleteAtPos(){
    int pos;
    printf("Enter position to delete: ");
    scanf("%d",&pos);
    struct Node *temp=head;
    if(temp==NULL){
        printf("The linked list is empty");
        return;
    }
    for(int i=1;i<pos-1&&temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("out of range ");
        return;
    }
    struct Node *temp1=temp->next;
    temp->next=temp1->next;
    free(temp1);
}

void display(){
    struct Node *temp=head;
    if(temp==NULL){
        printf("The linked list is empty");
        return;
    }
    while(temp!=NULL){
        printf("%d-> ",temp->data);
    }
    printf("NULL");
}

void search(){
    int value;
    printf("Enter value to search: ");
    scanf("%d",&value);
    struct Node *temp=head;
    if(temp==NULL){
        printf("The linked list is empty");
        return;
    }
    while(temp!=NULL){
        if(temp->data==value){
            printf("found");
            return;
        }
    }
    printf("Not found");
}