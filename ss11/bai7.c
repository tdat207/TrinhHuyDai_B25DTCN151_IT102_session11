#include <stdio.h>

int main() {
    int n, i;
    int a[100];
    int buy, loss, minLoss, bestMonth;
    int coLo = 0;

    printf("Nhap so thang: ");
    scanf("%d", &n);

    printf("Nhap gia co phieu cua tung thang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    buy = a[0];
    minLoss = 1000000;
    bestMonth = -1;

    for (i = 1; i < n; i++) {
        if (a[i] < buy) {
            loss = buy - a[i];
            if (loss < minLoss) {
                minLoss = loss;
                bestMonth = i;
                coLo = 1;
            }
        }
    }

    if (coLo == 0) {
        printf("Khong co lo, co the ban co lai.\n");
    } else {
        printf("So lo thap nhat la %d tai thang %d (gia %d)\n", minLoss, bestMonth + 1, a[bestMonth]);
    }

    return 0;
}

