#include <stdio.h>

int main () {
	int n,i;
	printf("nhap phan tu mang:");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		printf("nhap tu thu%d:",i+1);
		scanf("%d",&a[i]);
	}
	float sum = 0;
	sum +=a[i];
	float avg = sum/n;
	printf("Gia tri trung binh cua cac phan tu la:%.2f",avg);
	return 0;
}
