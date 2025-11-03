#include <stdio.h>

int main() {
    int a[] = {3, 7, 3, 2, 7, 7, 5, 3, 2, 5, 5};
    int n = sizeof(a) / sizeof(a[0]);

    int i, j;
    int count[100] = {0};
    int checked[100] = {0};
    int maxCount = 0;
    for (i = 0; i < n; i++) {
        if (checked[i]) continue;
        int dem = 1;
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                dem++;
                checked[j] = 1;
            }
        }
        count[i] = dem;
        if (dem > maxCount)
            maxCount = dem;
    }
    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);
    for (i = 0; i < n; i++) {
        if (!checked[i] && count[i] == maxCount)
            printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
