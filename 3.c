#include<stdio.h>
int main(){
	int a,b,c,lar,smal;
	printf("Enter three numbers: ");
	scanf("%d %d %d",&a,&b,&c);
	lar=(a>b)?(a>c?a:c):(b>c?b:c);
	smal=(a<b)?(a<c?a:c):(b<c?b:c);
	
	printf("Largest: %d\n",lar);
	printf("smallest: %d",smal);
	return 0;
}
