#include <stdio.h>
int mang(int a[],int n){
	for(int i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	printf("\n");
}
int main(){
	int arr[5]={1,2,2,3,4};
	mang(arr,5);
	return 0;
}

