#include<stdio.h>
int main(){
    //number triangle
for(int i=0;i<5;i++){
    for(int j=1;j<i;j++){
        printf(" %d ",j);
    }printf("\n");
}
//number triangle
for(int i=0;i<5;i++){
    for(int j=0;j<i;j++){
        printf(" %d ",i);
    }printf("\n");
}
//floyd triangle
int num=1;
for(int i=0;i<5;i++){
    for(int j=0;j<i;j++){
        printf(" %d ",num++);
    }printf("\n");
}
}