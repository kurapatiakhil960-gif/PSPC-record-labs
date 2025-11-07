#include<stdio.h>
int main(){
int a[20],n,k=0,l=1;
printf("enter the number of elements in array =");
scanf("%d",&n);
for(int i=0;i<n;i++){
    printf("enter the elements :");
    scanf("%d",&a[i]);

}
printf("the array elements are \n");
for(int i=0;i<n;i++){
    printf("\n %d",a[i]);
    k=k+a[i];
    l=l*a[i];

}
printf("\n the sum of elements are %d and product of elements are %d\n",k,l);

}