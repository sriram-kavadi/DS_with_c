#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};
struct Node *frontend=NULL,*rearend=NULL;

void create(){
    int no;
    printf("Enter no of nodes: ");
    scanf("%d",&no);
    for(int i=1;i<=no;i++){
        enqueue();
    }
}

void enqueue(){
    int value;
    printf("Enter value: ");
    scanf("%d",&value);
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    if(rearend==NULL){
        frontend=rearend=newNode;
        return;
    }
    rearend->next=newNode;
    rearend=newNode;
}

void dequeue(){
    if(frontend==NULL){
        printf("Queue is empty");
        return;
    }
    struct Node *temp=frontend;
    printf("dequeued element: %d",temp->data);
    frontend=temp->next;
    if(frontend==NULL){
        rearend=NULL;
    }
    free(temp);
}

void display(){
    if(frontend==NULL){
        printf("queue is empty");
        return;
    }
    struct Node *temp=frontend;
    while(temp!=NULL){
        printf("%d \t",temp->data);
        temp=temp->next;
    }
}

void search(){
    int value;
    printf("Enter value to search: ");
    scanf("%d",&value);
    if(frontend==NULL){
        printf("queue is empty");
        return;
    }
    struct Node *temp=frontend;
    while(temp!=NULL){
        if(temp->data==value){
            printf("found");
            return;
        }
        temp=temp->next;
    }
    printf("Not found");
}
