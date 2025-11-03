#include <stdio.h>
#include <math.h> 

int main() {
    int n, i, j, giua;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    i = 0;
    j = n - 1;
    while (i < j) {
        giua = a[i];
        a[i] = a[j];
        a[j] = giua;
        i++;
        j--;
    }

    printf("\nMang sau khi dao nguoc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

