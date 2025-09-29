#include<stdio.h>
void binary(int n[],int target,int start,int end);
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    int target;
    printf("Enter target: ");
    scanf("%d",&target);
    binary(arr,target,0,n);
    return 0;
}
void binary(int arr[],int target, int start,int end){
    if(start>end){
        printf("not found");
        return;
    }
    int mid=(end-start)/2+start;
    if(arr[mid]==target){
        printf("Found");
        return;
    }else if(arr[mid]>target){
        binary(arr,target,start,mid-1);
    }else{
        binary(arr,target,mid+1,end);
    }
}