#include<stdio.h>
int main(){
	int a;
	printf("Give a number: ");
	scanf("%d",&a);
	for(int i=0;i<a;i++){
		for(int j=0;j<a;j++){
		printf("%c ",'A'+j);
	
		}
	printf("\n");
	}
	return 0;}
