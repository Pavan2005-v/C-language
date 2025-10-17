#include<stdio.h>
int main(){
int a;
printf("Give a number: ");
scanf("%d",&a);
for(int i=1;i<=a;i++){
	for(int j=i;j<=a;j++){
		printf("%d ",i);
	}
printf("\n");}

return 0;}
