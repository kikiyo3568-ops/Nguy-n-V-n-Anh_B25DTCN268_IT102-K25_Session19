#include <stdio.h>
#include <stdlib.h>
#define MAX 100

void nhapMang(int *arr, int *n) {
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", n);
    } while (*n < 1 || *n > MAX);
    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}

void hienThi(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int doDai(int n) {
    return n;
}

int tongMang(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int lonNhat(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[MAX], n = 0, chon;
    while (1) {
        printf("--------------- MENU ---------------");
        printf("\n1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi so phan tu ra mang\n");
        printf("3. Do dai cua phan tu mang\n");
        printf("4. Tong cac phan tu trong mang\n");
        printf("5. Phan tu lon nhat cua mang\n");
        printf("6. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);
        switch (chon) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                if (n == 0) printf("Chua nhap mang\n");
                else hienThi(arr, n);
                break;
            case 3:
                if (n == 0) printf("Chua nhap mang\n");
                else printf("Do dai mang: %d\n", doDai(n));
                break;
            case 4:
                if (n == 0) printf("Chua nhap mang\n");
                else printf("Tong cac phan tu: %d\n", tongMang(arr, n));
                break;
            case 5:
                if (n == 0) printf("Chua nhap mang\n");
                else printf("Phan tu lon nhat: %d\n", lonNhat(arr, n));
                break;
            case 6:
                exit(0);
            default:
                printf("Lua chon khong hop le\n");
        }
    }
    return 0;
}
