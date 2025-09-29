#include <stdio.h>
int main(){
    int n1,m1;
    printf("Enter n1: ");
    scanf("%d",&n1);
    printf("Enter m1: ");
    scanf("%d",&m1);
    int n2,m2;
    printf("Enter n2: ");
    scanf("%d",&n2);
    printf("Enter m2: ");
    scanf("%d",&m2);
    int matA[n1][m1];
    for(int i=0;i<n1;i++){
        for(int j=0;j<m1;j++){
            printf("Enter matA[%d][%d]: ",i,j);
            scanf("%d",&matA[i][j]);
        }
    }
    int matB[n2][m2];
    for(int i=0;i<n2;i++){
        for(int j=0;j<m2;j++){
            printf("Enter matB[%d][%d]: ",i,j);
            scanf("%d",&matB[i][j]);
        }
    }
    
    for(int i=0;i<n1;i++){
        for(int j=0;j<m1;j++){
            matA[i][j]+=matB[i][j];
            printf("%d ",matA[i][j]);
        }
        printf("\n");
    }

}