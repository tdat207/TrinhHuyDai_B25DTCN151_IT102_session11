#include <stdio.h>
#include <string.h>

int main() {
    int n, i, found = 0;
    char arr[100][100], target[100];

    printf("Nhap so luong chuoi: ");
    scanf("%d", &n);

    printf("Nhap cac chuoi:\n");
    for (i = 0; i < n; i++) {
        scanf("%s", arr[i]);
    }

    printf("Nhap chuoi can tim: ");
    scanf("%s", target);

    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            printf("Tim thay tai vi tri %d\n", i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}

