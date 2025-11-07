#include<stdio.h>
int main(){
printf("enter the number of elments in array =");
int a;
//sorting of elemnets in array
scanf("%d",&a);
int b[a];
for(int i=0;i<a;i++){
    printf("enter the elemnts %d=",i++);
    scanf("%d",&b[i]);}
printf("enter the elemnts before sorting are \n");
for(int i=0;i<a;i++){
    printf("%d",b[i]);
}
for(int i=0;i<a;i++){

for(int j=0;j<a;j++){
   if(b[j]>b[j+1]){
    int k=b[j];
    b[j]=b[j+1];
    b[j+1]=k;
   }
}

}
printf("\n the elements of array after sorting are \n");
for(int i=0;i<a;i++){
    printf("%d",b[i]);
}


}
