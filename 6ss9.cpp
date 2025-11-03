#include <stdio.h>
#include <math.h> 

int main() {
    int n, i, x, dem = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            dem = 1;
        }
    }
    if (!dem) printf("Khong tim thay %d trong mang\n", x);
    return 0;
}

