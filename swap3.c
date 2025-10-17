#include<stdio.h>
int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	printf("Elements before swapping: %d %d\n",n,m);
	n=n+m;
	m=n-m;
	n=n-m;
	printf("Elements after swapping: %d %d\n",n,m);
	return 0;
}
