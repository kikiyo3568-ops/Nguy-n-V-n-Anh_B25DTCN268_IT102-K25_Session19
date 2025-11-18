#include <stdio.h>
#define MAX 100

void average(int *arr, int n, float *result);

int main() {
    int arr[MAX];
    int n;
    float result;

    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    average(arr, n, &result);
    printf("\nGia tri trung binh cua mang: %.2f", result);

    return 0;
}

void average(int *arr, int n, float *result) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    *result = (float)sum / n;
}
