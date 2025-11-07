#include<stdio.h>
int main(){
int n;
printf("enter the size of the square matrix:");
scanf("%d",&n);
int arr[n][n];
for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
	if(i==0 || i==n-1 || j==0||j==n-1){
		arr[i][j]=1;
	}
	else{
	arr[i][j]=0;
	}
	}
}
for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
	printf("%3d",arr[i][j]);
	}
	printf("\n");
}
}