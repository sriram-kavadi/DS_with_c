#include<stdio.h>
#define SIZE 100
int queue[SIZE];
int front=-1,rear=-1;

void enqueue(int n){
    if(front==-1){
        front=0;
    }else{
        queue[++rear]=n;
    }
}

void dequeue(){
    if(front=-1||front>queue){
        front++;
    }
}
