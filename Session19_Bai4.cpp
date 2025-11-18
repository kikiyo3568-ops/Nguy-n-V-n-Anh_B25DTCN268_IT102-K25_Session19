#include <stdio.h>
#define MAX 100

void countEvenOdd(int *arr, int n, int *even, int *odd);

int main() {
    int arr[MAX];
    int n;
    int even, odd;

    // Nh?p s? ph?n t?
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if (n < 1 || n > MAX) {
            printf("So phan tu khong hop le. Nhap lai!\n");
        }
    } while (n < 1 || n > MAX);

    // Nh?p các ph?n t?
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    // G?i hàm d?m ch?n l?
    countEvenOdd(arr, n, &even, &odd);

    // In k?t qu?
    printf("\nSo phan tu chan: %d", even);
    printf("\nSo phan tu le: %d", odd);

    return 0;
}

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}
