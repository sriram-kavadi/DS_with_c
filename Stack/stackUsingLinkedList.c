#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};
struct Node *top=NULL;

void push(struct Node **temp,int data){
    struct Node *temp1=malloc(sizeof(struct Node));
    temp1->data=data;
    temp1->next=NULL;
    if(*temp==NULL){
        *temp=temp1;
    }else{
        temp1->next=*temp;
        *temp=temp1;
    }
    top=temp1;
}

void pop(struct Node **temp){
    if(*temp==NULL){
        printf("underflow\n");
    }
    struct Node *temp1=*temp;
    temp1=temp1->next;
    *temp=temp1;
    top=*temp;
}

void peek(struct Node **temp){
    if(*temp==NULL){
        printf("list is empty:/ \n");
    }
    printf("Peek value is: %d \n",top->data);
}

void display(struct Node **temp){
    if(*temp==NULL){
        printf("list is empty:/ \n");
    }
    struct Node *temps=*temp;
    while(temps!=NULL){
        printf("%d \t",temps->data);
        temps=temps->next;
    }
    printf("\n");
}

int main(){
    struct Node *head=NULL;
    int i=0;
    int opt=0;
    int value=0;
    while(i==0){
        printf("List of operations: \n");
        printf("0: Exit\n");
        printf("1: Push()\n");
        printf("2: Pop() \n");
        printf("3: Peek()\n");
        printf("4: Display()\n");
        printf("Choose the operation: ");
        scanf("%d",&opt);
        switch(opt){
            case 0: i=1;
                    break;
            case 1: printf("Enter value: ");
                    scanf("%d",&value);
                    push(&head,value);
                    printf("Push operation done\n");
                    break;
            case 2: pop(&head);
                    printf("Pop operation done\n");
                    break;
            case 3: peek(&head);
                    break;
            case 4: display(&head);
                    break;
            default: printf("choose the operation rightly:)\n");
        }
    }
}