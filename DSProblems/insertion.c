#include<stdio.h>
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    int check;
    int index;
    int value;
    printf("Did you made a mistake?(yes:1)/(no:0) ");
    scanf("%d",&check);
    if(check==1){
        printf("Enter index {range: (0-%d)}: ",n-1);
        scanf("%d",&index);
        printf("Enter value: ");
        scanf("%d",&value);
        arr[index]=value;
        for(int i=0;i<n;i++){
            printf("arr[%d]: %d \n",i,arr[i]);
        }
    }else{
        for(int i=0;i<n;i++){
            printf("arr[%d]: %d \n",i,arr[i]);
        }
    }
    printf("Insertion completed \n");
    printf("Do you want to delete a value? (yes:1)/(no:0) ");
    scanf("%d",&check);
    if(check==1){
        printf("Enter index {range: (0-%d)}: ",n-1);
        scanf("%d",&index);
        arr[index]=0;
        for(int i=index;i<n-1;i++){
            arr[i]=arr[i+1];
        }
        arr[n-1]=0;
        for(int i=0;i<n;i++){
            printf("arr[%d]: %d \n",i,arr[i]);
        }
    }else{
        for(int i=0;i<n;i++){
            printf("arr[%d]: %d \n",i,arr[i]);
        }
    }
    printf("deletion completed \n");
    return 0;
}