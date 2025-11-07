#include <stdio.h>

int main() {
    int n, i, j;
    int a[100];
    int count, maxCount = 0, mostValue = 0;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostValue = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

