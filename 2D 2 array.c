#include<stdio.h>
int main(){
    //matrix multiplications
int i,j,k,r1,c1,c2,r2;
printf("enter rows and cols of matrix A\n");
scanf("%d%d",&r1,&c1);
int a[r1][c1];
printf("enter rows and cols of matrix of B\n");
scanf("%d%d",&r2,&c2);
int b[r2][c2];
int res[r1][c2];
if(c1==r2){
	printf("eneter the elements of matrix A\n");
	for(i=0;i<r1;i++){
		for(j=0;j<c1;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("eneter the elements of matrix B\n");
	for(i=0;i<r2;i++){
		for(j=0;j<c2;j++){
			scanf("%d",&b[i][j]);
		}
	}
	printf(" matrix A\n");
	for(i=0;i<r1;i++){
		for(j=0;j<c1;j++){
			printf("%d\t",a[i][j]);
		}
	printf("\n");
	}
	printf("matrix B\n");
	for(i=0;i<r2;i++){
		for(j=0;j<c2;j++){
			printf("%d\t",b[i][j]);
		}
	printf("\n");
	}
	for(i=0;i<r1;i++){
		for(j=0;j<c2;j++){
			res[i][j]=0;
		}
	}
	for(i=0;i<r1;i++){
		for(j=0;j<c2;j++){
			for(k=0;k<r2;k++){
				res[i][j]+=a[i][k]*b[k][j];
			}
		}
	}
	printf("the resultant martrix after multipication of matrix A and B is\n");
	for(i=0;i<r1;i++){
		for(j=0;j<c2;j++){
			printf("%d\t",res[i][j]);
		}
	printf("\n");
	}
}
else{
	printf("matrix multipication is not possible");
}

}