#include <stdio.h>

int main  () {
	int n,i,x;
	int found = 0;
	printf("nhap phan tu cua mang:");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("Nhap so thu %d:",i);
		scanf("%d",&a[i]);
	}
	printf("gia tri x can tim:");
	scanf("%d",&x);
	for (i=0;i<n;i++){
		if (a[i]==x){
			printf("Gia tri %d xuat hien tai %d\n",x,i);
			found = 1;
		}
	}
	if (!found) {
		printf("gia tri %d khong co trong mang\n",x);
	}
	return 0;
}
