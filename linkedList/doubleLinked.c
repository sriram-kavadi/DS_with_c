#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *pre;
    struct node *next;
};

void addElementEnd(struct node **head,int data){
    struct node *new=malloc(sizeof(struct node));
    new->data=data;
    new->pre=NULL;
    new->next=NULL;
    if(*head==NULL){
        *head=new;
        return;
    }
    struct node *temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=new;
    new->pre=temp;
}

void printNode(struct node *temp){
    if(temp==NULL){
        printf("List is empty");
        return;
    }
    while(temp!=NULL){
        printf("%d \t",temp->data);
        temp=temp->next;
    }
}

void addNodeAt(struct node **head,int data,int position){
    struct node *new=malloc(sizeof(struct node));
    struct node *temp=*head;
    struct node *temp1;
    new->data=data;
    new->pre=NULL;
    new->next=NULL;
    if(position==1){
        *head=new;
        return;
    }
    int i=1;
    while(i<position){
        temp1=temp;
        temp=temp->next;
        if(temp==NULL){
            printf("out of range");
            return;
        }
        i++;
    }
    temp1->next=new;
    new->pre=temp1;
    new->next=temp->next;
    temp=temp->next;
    temp->pre=new;
    free(temp);
}

void addNodeBegin(struct node **head,int data){
    struct node *new=malloc(sizeof(struct node));
    new->data=data;
    new->pre=NULL;
    new->next=NULL;
    if(*head==NULL){
        *head=new;
        return;
    }
    struct node *temp=*head;
    temp->pre=new;
    new->next=temp;
    *head=new;
}

void freeList(struct node *head){
    struct node *temp;
    while(head != NULL){
        temp = head;
        head = head->next;
        free(temp);
    }
}


int main(){
    struct node *head=NULL;
    int noOfNodes;
    printf("Enter no of Nodes: ");
    scanf("%d",&noOfNodes);
    int data;
    for(int i=0;i<noOfNodes;i++){
        printf("Enter node[%d]: ",i);
        scanf("%d",&data);
        addElementEnd(&head,data);
    }
    printf("insersion done \n");
    printNode(head);
    printf("\nprinting completed\n");
    for(int i=0;i<noOfNodes;i++){
        printf("Enter node[%d]: ",i);
        scanf("%d",&data);
        addNodeBegin(&head,data);
    }
    printf("insersion done \n");
    printNode(head);
    freeList(head);
    return 0;
}