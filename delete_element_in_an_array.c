#include<stdio.h>
int main(){
	int n;
	printf("Enter the no of elements you wanted to enter in the array: \n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements in the array: \n");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int d;
	printf("Enter the position of the element you wanted to delete: \n");
	scanf("%d",&d);
	printf("The array after deleting the required element is ");
	for(int i=0;i<n;i++){
		if(i+1==d){
			continue;
		}
		else{
			printf("%d ",arr[i]);
		}
	}
	return 0;
}
