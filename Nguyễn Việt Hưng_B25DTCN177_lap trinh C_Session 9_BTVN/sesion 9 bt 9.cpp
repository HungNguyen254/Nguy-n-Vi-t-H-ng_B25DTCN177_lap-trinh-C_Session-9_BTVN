#include <stdio.h>

int main() {
    int a[] = {3, 7, 3, 2, 7, 7, 5, 3, 2, 7};
    int n = sizeof(a) / sizeof(a[0]); 
    int i, j;
    int maxCount = 0;
    int mostFreq;
    for (i = 0; i < n; i++) {
        int count = 1; 
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFreq = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFreq);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
