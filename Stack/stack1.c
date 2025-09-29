#include<stdio.h>
#include<stdlib.h>
int top=-1;
int n;

void push(int arry[],int data){
	
	if(top==n-1){
	printf("overflow\n");
	return ;
	}

	if(top==-1){
	top=0;
	arry[top]=data;
	}else{
	top++;
	arry[top]=data;
	}

}

void pop(int arry[]){
	if(top==-1){
	printf(" underflow\n");
	}else{
	top--;
	}
}

void peek(int arry[]){
	if(top==-1){
	printf("stack is empty\n");
	}else{
	printf("peek is: %d",arry[top]);
	}
}

void display(int arry[]){

	if(top==-1){
	printf("stack is empty\n");
	}else{
        printf("\n");
	for(int i=top;i>=0;i--){
	printf("%d \t",arry[i]);
	}

	}
	}


int main(){
printf("enter size: ");
scanf("%d",&n);
int arry[n];
push(arry,15);
push(arry,17);
push(arry,19);
peek(arry);
pop(arry);
display(arry);
return 0;
}


