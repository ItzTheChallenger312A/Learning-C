#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int chenPhanTu(int **a, int *n, int x, int k);
void xoaSoAm(int *a, int *n);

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

    int x, k;
    printf("Nhap gia tri x can chen: ");
    scanf("%d", &x);
    do {
        printf("Nhap vi tri k can chen (0 <= k <= %d): ", n);
        scanf("%d", &k);
    } while (k < 0 || k > n);

    if (!chenPhanTu(&a, &n, x, k)) {
        printf("Khong du bo nho de chen!\n");
        free(a);
        return 1;
    }
    printf("Mang sau khi chen %d vao vi tri %d: ", x, k);
    in(a, n);

    xoaSoAm(a, &n);
    printf("Mang sau khi xoa tat ca cac phan tu am: ");
    if (n == 0) {
        printf("(Mang rong)\n");
    } else {
        in(a, n);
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

int chenPhanTu(int **a, int *n, int x, int k) {
    if (k < 0 || k > *n) {
        return 0;
    }
    int *moi = (int *)malloc((*n + 1) * sizeof(int));
    if (moi == NULL) {
        return 0;
    }
    for (int i = 0; i < k; i++) {
        moi[i] = (*a)[i];
    }
    moi[k] = x;
    for (int i = k; i < *n; i++) {
        moi[i + 1] = (*a)[i];
    }
    free(*a);
    *a = moi;
    (*n)++;
    return 1;
}

void xoaSoAm(int *a, int *n) {
    int j = 0;
    for (int i = 0; i < *n; i++) {
        if (a[i] >= 0) {
            a[j++] = a[i];
        }
    }
    *n = j;
}
