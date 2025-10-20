#include<stdio.h>
#define SIZE 20
int stack[SIZE];
int f=-1,r=-1;

void push(){
    int value;
    printf("Enter value: ");
    scanf("%d",&value);
    if(r=-1){
        f=0;
    }
    if(r>=SIZE){
        printf("overflow");
        return;
    }
    r++;
    stack[r]=value;
}

void pop(){
    if(f>r){
        printf("underflow");
        return;
    }
    
    f++;
}

void display(){
    if(f==-1)
}