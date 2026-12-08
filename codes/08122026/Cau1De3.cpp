#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int laSoNguyenTo(int x);
void inSoNguyenTo(int *a, int n);
long long tongKhongNguyenTo(int *a, int n);

int main() {
    int n;
    do {
        printf("Nhap so phan tu n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    nhap(a, n);
    printf("Mang vua nhap: ");
    in(a, n);

    printf("Cac so nguyen to co trong mang: ");
    inSoNguyenTo(a, n);

    printf("Tong cac phan tu khong phai la so nguyen to: %lld\n", tongKhongNguyenTo(a, n));

    free(a);
    return 0;
}

void nhap(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void in(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int laSoNguyenTo(int x) {
    if (x < 2) {
        return 0;
    }
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

void inSoNguyenTo(int *a, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so nguyen to nao");
    }
    printf("\n");
}

long long tongKhongNguyenTo(int *a, int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (!laSoNguyenTo(a[i])) {
            sum += a[i];
        }
    }
    return sum;
}
