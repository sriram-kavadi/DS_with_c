#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};

struct Node *front=NULL,*rear=NULL;

void enqueue(int n){
    struct Node *newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->next=NULL;
    if(front==NULL){
        front=rear=newnode;
    }else{
        rear->next=newnode;
        rear=newnode;
    }
}

void dequeue(){
    front=front->next;
}