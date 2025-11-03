#include <stdio.h>

int main () {
	int n,i;
	printf("nhap so nguyen n:");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		printf("nhap phan tu thu %d:",i+1);
		scanf("%d",&a[i]);
	}
	printf("cac phan tu cua mang la:\n");
	for (i=0;i<n;i++){
		printf("%d",a[i]);
	}
	return 0;
}
