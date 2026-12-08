#include <math.h>
#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int laSoChinhPhuong(int x);
int demSoChinhPhuong(int *a, int n);
int timLonThuHai(int *a, int n, int *ketQua);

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

    printf("So luong so chinh phuong trong mang: %d\n", demSoChinhPhuong(a, n));

    int secondMax = 0;
    if (timLonThuHai(a, n, &secondMax)) {
        printf("Phan tu lon thu hai trong mang: %d\n", secondMax);
    } else {
        printf("Mang khong co phan tu lon thu hai.\n");
    }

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

int laSoChinhPhuong(int x) {
    if (x < 0) {
        return 0;
    }
    long long r = (long long)sqrt((double)x);
    while ((r + 1) * (r + 1) <= x) {
        r++;
    }
    while (r * r > x) {
        r--;
    }
    return r * r == x;
}

int demSoChinhPhuong(int *a, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (laSoChinhPhuong(a[i])) {
            count++;
        }
    }
    return count;
}

int timLonThuHai(int *a, int n, int *ketQua) {
    if (n < 2) {
        return 0;
    }
    int max1 = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max1) {
            max1 = a[i];
        }
    }

    int found = 0;
    int max2 = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < max1) {
            if (!found || a[i] > max2) {
                max2 = a[i];
                found = 1;
            }
        }
    }
    if (!found) {
        return 0;
    }
    *ketQua = max2;
    return 1;
}
