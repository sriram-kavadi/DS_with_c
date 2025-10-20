#include<stdio.h>
#include<stdlib.h>
#define SIZE 20
int stack[SIZE];
int top=-1;

void push(){
    int n;
    printf("enter value: ");
    scanf("%d",&n);
    if(top==SIZE-1){
        printf("overflow");
        return;
    }
    top++;
    stack[top]=n;
}

void pop(){
    if(top==-1){
        printf("underflow");
        return;
    }
    top--;
}

void display(){
    if(top==-1){
        printf("stack is empty");
        return;
    }
    for(int i=0;i<=top;i++){
        printf("%d ",stack[i]);
    }
}

