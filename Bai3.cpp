#include<stdio.h>

int main(){
	int N, i, tong = 0;
	printf("Nhap mot so nguyen duong N: ");
	scanf("%d",&N);
	if (N<=0){
		printf("N phai la so nguyen duong \n");
		return 0;
		
	}
	for (i = 1;i <= N; i++){
		tong +=i;
		
	}
	printf ("Tong cac so tu 1 den %d la: %d",N,tong);
	return 0;
}
