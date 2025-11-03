#include <stdio.h>
#include <math.h>

int main() {
    int n, i, sum = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Gia tri trung binh cua cac phan tu la: %d", sum / n);
    return 0;
}

