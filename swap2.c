#include<stdio.h>
void swap(int *a,int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int x,y;
	scanf("%d %d",&x,&y);
	printf("Before swapping: %d %d\n",x,y);
	swap(&x,&y);
	printf("After swapping: %d %d",x,y);
	return 0;
}
