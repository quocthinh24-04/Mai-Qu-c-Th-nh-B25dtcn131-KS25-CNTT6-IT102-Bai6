#include<stdio.h>

int main(){
	int n, i;
	do{
		printf("Nhap mot so tu 1 den 10:\n ");
		scanf("%d",&n);
		if (n < 1 || n >10)
		printf("So phai tu 1 den 10\n");
	
	}while (n<1 || n>10);
	printf("Bang cuu chuong %d: \n",n);
	for (i=1;i<=10;i++){
		printf("%d * %d = %d\n",n,i,n*i);
	}
	return 0;

}
