#include<stdio.h>
#include<string.h>
void main(){
    int n;
    printf("enter the number of string :");
    scanf("%d",&n);
    char words[n][100];
    for(int i=0;i<n;i++){
        printf("enter the string %d:",i+1);
        scanf("%99s",words[i]);
    }
    char key[100];
    
}