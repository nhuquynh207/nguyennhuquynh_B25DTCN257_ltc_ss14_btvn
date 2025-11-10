#include <stdio.h>
int ucln(int a,int b){
	int ucln;
	if(a<b){
		int temp=a;
		a=b;
		b=temp;
	}
	for(int i=b;i>=1;i--){
		if(a%i==0 && b%i==0){
			ucln=i;
			break;
		}
	}
	return ucln;
}
int main(){
	int num1,num2;
	printf("Nhap vao so nguyen:");
	scanf("%d %d",&num1,&num2);
	int result=ucln(num1,num2);
	printf("Uoc chung lon nhat cua %d và %d la:%d",num1,num2,result);
	return 0;
}

