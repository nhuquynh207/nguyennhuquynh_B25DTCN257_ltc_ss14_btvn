#include <stdio.h>
#include <math.h>
int isPrime(int n){
	if(n<2){
		return false;	
	}
	for (int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			return false;
		}
		
	}
	return true;
}
int main(){
	int x;
	printf("nhap mot so nguyen:");
	scanf("%d",&x);
	if (isPrime(x)){
		printf("%d la so nguyen to.\n",x);
	}else{
		printf("Khong phai so nguyen to.\n",x);		
	}
	return 0;
}

