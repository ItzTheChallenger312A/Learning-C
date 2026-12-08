#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
void dichTraiXoayVong(int *a, int n, int k);
void lietKeXuatHienMotLan(int *a, int n);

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
    printf("Mang ban dau: ");
    in(a, n);

    int k;
    printf("Nhap so vi tri k can dich trai xoay vong: ");
    scanf("%d", &k);

    dichTraiXoayVong(a, n, k);
    printf("Mang sau khi dich trai %d vi tri: ", k);
    in(a, n);

    printf("Cac gia tri chi xuat hien dung 1 lan duy nhat: ");
    lietKeXuatHienMotLan(a, n);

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

void dichTraiXoayVong(int *a, int n, int k) {
    if (n <= 1) {
        return;
    }
    k = ((k % n) + n) % n;
    if (k == 0) {
        return;
    }
    int *tmp = (int *)malloc(n * sizeof(int));
    if (tmp == NULL) {
        return;
    }
    for (int i = 0; i < n; i++) {
        tmp[i] = a[(i + k) % n];
    }
    for (int i = 0; i < n; i++) {
        a[i] = tmp[i];
    }
    free(tmp);
}

void lietKeXuatHienMotLan(int *a, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }
        if (count == 1) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co gia tri nao xuat hien dung 1 lan");
    }
    printf("\n");
}
