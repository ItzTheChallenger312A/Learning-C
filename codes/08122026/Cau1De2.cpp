#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

void nhap(int a[], int n);
void in(int a[], int n);
int timmax(int a[], int n);
int timmin(int a[], int n);
int tongpt(int a[], int n);
int demXuatHien(int a[], int n, int x);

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

    printf("Nhap %d so nguyen:\n", n);
    nhap(a, n);

    printf("Mang vua nhap: ");
    in(a, n);

    printf("Phan tu lon nhat: %d\n", timmax(a, n));
    printf("Phan tu nho nhat: %d\n", timmin(a, n));
    printf("Tong cac phan tu: %d\n", tongpt(a, n));

    int x;
    printf("Nhap gia tri x can dem: ");
    scanf("%d", &x);
    printf("So lan xuat hien cua %d trong mang: %d\n", x, demXuatHien(a, n, x));

    free(a);

    _getch();
    return 0;
}

void nhap(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void in(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int timmax(int a[], int n) {
    int maxVal = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
    }
    return maxVal;
}

int timmin(int a[], int n) {
    int minVal = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < minVal) {
            minVal = a[i];
        }
    }
    return minVal;
}

int tongpt(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum;
}

int demXuatHien(int a[], int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            count++;
        }
    }
    return count;
}
