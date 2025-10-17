#include<stdio.h>
int main(){
int a;
printf("Give a number: ");
scanf("%d",&a);
for(int i=0;i<=a;i++){
	int num=i%2;
	for(int j=0;j<=a;j++){
	printf("%d",num);	
	}
printf("\n");}

return 0;}
