#include <stdio.h>

int main() {
	int n,i;
	printf("nhap so phan tu cua mang:");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		printf("Nhap phan tu thu %d:",i);
		scanf("%d",&a[i]);
	}
	int i1=0,j=n-1,temp;
	while (i1<j){
		temp = a[i1];
		a[i1] = a[j];
		a[j] = temp;
		i1++;
		j--;
	}
	printf("mang sau khi dao nguoc la:");
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
}
