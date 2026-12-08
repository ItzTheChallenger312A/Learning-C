#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int laSoHoanHao(int x);
void inSoHoanHao(int *a, int n);
int ucln(int a, int b);
int uclnMang(int *a, int n);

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

    printf("Cac so hoan hao co trong mang: ");
    inSoHoanHao(a, n);

    printf("UCLN cua tat ca cac phan tu trong mang: %d\n", uclnMang(a, n));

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

int laSoHoanHao(int x) {
    if (x <= 1) {
        return 0;
    }
    int sum = 1;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            sum += i;
            if (i != x / i) {
                sum += x / i;
            }
        }
    }
    return sum == x;
}

void inSoHoanHao(int *a, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (laSoHoanHao(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so hoan hao nao");
    }
    printf("\n");
}

int ucln(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int uclnMang(int *a, int n) {
    int res = a[0];
    for (int i = 1; i < n; i++) {
        res = ucln(res, a[i]);
    }
    return res;
}
