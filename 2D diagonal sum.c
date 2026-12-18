/*to find sum of diagonal of matrix*/
#include<stdio.h>
int main()
{
int i,j,a[3][3],sum=0;
printf("enter elements of the matrix:");
for(i=0;i<3;i++){
for(j=0;j<3;j++){
scanf("%d",&a[i][j]);}
}
for(i=0;i<3;i++){
for(j=0;j<3;j++){
printf("%d\t",a[i][j]);}
printf("\n");}
for(i=0;i<3;i++){
for(j=0;j<3;j++){
if(i==j){
sum=sum+a[i][j];}
}
}
printf("sum=%d\n",sum);
}



