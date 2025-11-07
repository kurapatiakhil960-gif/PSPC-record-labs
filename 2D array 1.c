#include<stdio.h>
int main(){
    //sum of elements fo two matrix

    int r;
    printf("enter the rows :");
    scanf("%d",&r);

    int c;
    printf("enter the cols :");
    scanf("%d",&c);

    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter the elemnts of a :");
            scanf("%d",&a[i][j]);
        }
    }


     int b[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter the elemnts of b :");
            scanf("%d",&b[i][j]);
        }
    }


    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf(" %d ",a[i][j]+b[i][j]);
         } printf("\n");
    }




}