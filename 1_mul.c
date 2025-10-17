#include<stdio.h>
int main(){
	int a;
	int c=12;
	
	printf("Enter the table: ");
	scanf("%d",&a);
	for(int b=1;b!=0;b++){
		printf("%d * %d = %d\n",a,b,a*b);
		if(b==c){
		break;
	}}
	
	return 0;
		
	
	
}
