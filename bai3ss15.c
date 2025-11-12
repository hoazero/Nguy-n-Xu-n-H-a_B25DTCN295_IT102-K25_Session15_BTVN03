#include <stdio.h>

int revernum(int n);

int main(){
	int n;
	printf("nhap so nguyen \n");
	scanf("%d", &n);
	printf("so dao nguoc cua %d la %d \n", n, revernum(n));
	
	return 0;
}

int revernum(int n){
	int rever = 0;
	int dau = 1;
	if(n < 0){
		dau = -1;
		n = -n;
	}
	
	while (n != 0){
		rever = rever * 10 + n % 10;
		n /= 10;
	}
	return rever * dau;
}
