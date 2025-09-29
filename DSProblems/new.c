#include<stdio.h>
int main(){
    int arr[7]={1,2,3,4,5,0,0};
    for(int i=0;i<7;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");
    int index,value;
    printf("Enter index to insert (range{0-6}): ");
    scanf("%d",&index);
    printf("Enter value to insert : ");
    scanf("%d",&value);
    if(index>6){
        printf("Given index is out of range!!");
        return 0;
    }
    int temp=arr[index];
    arr[index]=value;
    int i;
    for(i=6;i>index;i--){
        arr[i]=arr[i-1];
    }
    arr[index+1]=temp;
    for(int i=0;i<7;i++){
        printf("%d \t",arr[i]);
    }
    return 0;
}