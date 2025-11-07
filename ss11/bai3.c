#include <stdio.h>

int main() {
    int n, x, left, right, mid, found = 0;
    int a[100];

    printf("Nhap so phan tu cua mang (toi da 100): ");
    scanf("%d", &n);

    printf("Nhap %d phan tu da duoc sap xep tang dan:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, mid);
            found = 1;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay %d trong mang\n", x);
    }

    return 0;
}

