#include <stdio.h>
int max(int a[],int n){
	int Max=a[0];
	for(int i=0;i<n;i++){
		if(a[i]>Max){
			Max=a[i];
		}
	}
	return Max;
}
int main(){
	int arr[]={1,2,3,4,5,6,7,8,9,10};
	int n = sizeof(arr) / sizeof(arr[0]); 
	int maX=max(arr,n);
	printf("So lon nhat trong mang la:%d\n",maX);
	return 0;
}

