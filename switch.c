#include<stdio.h>
int main(){
	int num1,num2;
	char operator1;
	printf("Enter two numbers: ");
	scanf("%d %d",&num1,&num2);
	printf("Enter an operator: ");
	scanf(" %c",& operator1);
	switch(operator1){
		case '+':
			printf("The sum of %d and %d is %d",num1,num2,num1+num2);
			break;
		case '-':
			if (num1>num2){
				printf("The difference of %d and %d is %d",num1,num2,num1-num2);
				}
			else{
				printf("The difference of %d and %d is %d",num2,num1,num2-num1);
				}
				break;
		case '*':
			printf("The product of %d and %d is %d",num1,num2,num1*num2);
			break;
		case '/':
			if(num2!=0){
				printf("The quotient of %d and %d is %d",num1,num2,num1/num2);
		
			}
			else if(num2==0){
				printf("The denominator should not be zero for proper division");
				
			}
			break;
		case '%':
			printf("The remainder after division of %d and %d is %d",num1,num2,num1%num2);
			break;
			
		
		
	}
return 0;}
