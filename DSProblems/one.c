#include<stdio.h>
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int temp=n;
    int sum=0;
    while(n>0){
        sum+=n%10;
        n=n/10;
    }
    printf("Sum of the digits of %d is %d",temp,sum);
    return 0;
}