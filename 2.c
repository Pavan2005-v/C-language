#include<stdio.h>
int main(){
	int x,y;
	scanf("%d",&x);
	for(y=x;y>1;y/=2){
		if(y%2!=0){
			printf("No");
			return 0;
		}
	}
	if(y==1){
		printf("Yes");
	}
	else{
		printf("No");
	}
}
