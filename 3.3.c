#include<stdio.h>
int main(){
int a;
printf("Give a number: ");
scanf("%d",&a);
for(int i=a;i>=1;i--){
	printf("%d ",i);
	for(int j=1;j<=i;j++){
		printf("%d ",j);
	}
printf("\n");}

return 0;}
