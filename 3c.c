#include<stdio.h>
int main(){
	int n;
	printf("Enter the no of elements: ");
	scanf("%d",&n);
	int arr1[n],arr2[n];
	printf("Enter the elements in the array: ");
	for(int i=0;i<n;i++){
		scanf("%d",&arr1[i]);
	}
	for(int i=0;i<n;i++){
		arr2[i]=arr1[n-i-1];
	}
	printf("The given array after reversing is ");
	for(int i=0;i<n;i++){
		printf("%d ",arr2[i]);
	}
	return 0;
}
