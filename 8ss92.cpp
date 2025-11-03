#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n], i, tong = 0;
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        int j, dem = 0;
        if (a[i] > 1) {
            for (j = 2; j <= sqrt(a[i]); j++)
                if (a[i] % j == 0) dem++;
            if (dem == 0) {
                printf("%d ", a[i]);
                tong += a[i];
            }
        }
    }
    printf("\nTong cac so nguyen to = %d", tong);
    return 0;
}

