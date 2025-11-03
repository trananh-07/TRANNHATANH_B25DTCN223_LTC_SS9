#include <stdio.h>
#include <math.h> 

int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int soChan = 0, soLe = 0;

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Cac so chan la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            soChan++;
        }
    }

    printf("\nCac so le la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            soLe++;
        }
    }

    printf("\nSo luong so chan: %d", soChan);
    printf("\nSo luong so le: %d", soLe);

    return 0;
}

