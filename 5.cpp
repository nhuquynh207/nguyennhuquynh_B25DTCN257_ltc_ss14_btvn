#include <stdio.h>
long tinhGiaiThua(int n){
	if(n==0){
		return 1;
	}
	long giaiThua=1;
	for(int i=1;i<=n;i++){
		giaiThua*=i;
	}
	return giaiThua;
}
int main(){
	int num;
	printf("Nhap so nguyen bat ky:");
	scanf("%d",&num);
	if(num<0){
		printf("Giai thua khong xac dinh cho so am.\n");
	}else{
		long result=tinhGiaiThua(num);
		printf("Giai thua cua %d là: %d\n",num,result);
	}
	return 0;
}

