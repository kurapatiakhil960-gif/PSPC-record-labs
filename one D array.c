#include<stdio.h>
int main(){
int a[20],d;
printf("enter the number of elemnets in array = ");
scanf("%d",&d);
for(int i=0;i<d;i++){
    printf("enter the elements %d=",i+1);
    scanf("%d",&a[i]);
}
    printf("enter the elements of array are \n");
    for(int i=0;i<d;i++){
        printf("%d",a[i]);
    }
    int b=a[0];
    int c=a[0];
    for(int i=1;i<d;i++){
        if(b<a[i]){
            b=a[i];
        }
        if(c>a[i]){
            c=a[i];
        }
    }
    printf("\n the smallest elements elemnts is %d and largets is %d\n",c,d);

}