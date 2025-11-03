#include <stdio.h>

int main () {
	int n,i;
	int countEven = 0,countOdd=0;
	printf("nhap so phan tu cua mang:");
	scanf("%d",&n);
	int a[i];
	for (i=0;i<n;i++){
		printf("nhap phan tu thu %d:",i+1);
		scanf("%d",&a[i]);
	}
	for (i=0;i<n;i++){
		if(a[i]%2==0){
			countEven++;
	}else{
		countOdd++;
	}
	}
	printf("\nCac so chan trong mang la: ");
	for (i=0;i<n;i++){
		if (a[i]%2==0)
		printf("%d ",a[i]);
	}
	printf("\ncac so le trong mang la:");
	for (i=0;i<n;i++){
		if(a[i]%2!=0)
		printf("%d ",a[i]);
	}
	printf("\ntong so chan la:%d",countEven);
	printf("\ntong so le la:%d",countOdd);
	return 0;
}
