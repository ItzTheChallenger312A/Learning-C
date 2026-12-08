#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int laSoDoiXung(int x);
void inSoDoiXung(int *a, int n);
int laMangDoiXung(int *a, int n);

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

    printf("Cac so doi xung co trong mang: ");
    inSoDoiXung(a, n);

    if (laMangDoiXung(a, n)) {
        printf("Day la mang doi xung.\n");
    } else {
        printf("Day khong phai la mang doi xung.\n");
    }

    free(a);
    return 0;
}

void nhap(int *a, int n) {
    for (int i = 0; i < n; i++) {
        do {
            printf("a[%d] (> 0) = ", i);
            scanf("%d", &a[i]);
            if (a[i] <= 0) {
                printf("Vui long nhap so nguyen duong!\n");
            }
        } while (a[i] <= 0);
    }
}

void in(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int laSoDoiXung(int x) {
    if (x <= 0) {
        return 0;
    }
    long long orig = x;
    long long rev = 0;
    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return rev == orig;
}

void inSoDoiXung(int *a, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (laSoDoiXung(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so doi xung nao");
    }
    printf("\n");
}

int laMangDoiXung(int *a, int n) {
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            return 0;
        }
    }
    return 1;
}
