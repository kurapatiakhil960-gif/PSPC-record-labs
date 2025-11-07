#include <stdio.h>
int main(){
    //square
    for(int i=1;i<5;i++){
        for(int j=1;j<5;j++){
            printf("* ");
        }printf("\n");
    }
//right angle triangle
    for(int i=0;i<6;i++){
        for(int j=0;j<i;j++){
            printf("* ");
        }
        printf("\n");
    }
        printf("\n");

//inverse right triangle
for(int i=6;i>0;i--){
        for(int j=0;j<i;j++){
            printf("* ");
        }printf("\n");
    }


//pyramid

for(int i=1;i<=5;i++){
    for(int j=1;j<=5-i;j++)
            printf(" ");
    for(int j=1;j<=2*i-1;j++)
            printf("*");
    printf("\n");

}
    printf("\n");
//reverse pyramid

for(int i=5-1;i>=1;i--){
    for(int j=1;j<=5-i;j++)
            printf(" ");
    for(int j=1;j<=2*i-1;j++)
            printf("*");
    printf("\n");

}




}