#include <stdio.h>
#include <stdlib.h>

void nhap(int *A, int n);
void in(int *A, int n);
long long luyThua(int coSo, int mu);
int laSoArmstrong(int x);
void inSoArmstrong(int *A, int n);
int tongChuSo(int x);
void taoMangTongChuSo(int *A, int *B, int n);

int main() {
    int n;
    do {
        printf("Nhap so phan tu n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int *A = (int *)malloc(n * sizeof(int));
    int *B = (int *)malloc(n * sizeof(int));
    if (A == NULL || B == NULL) {
        printf("Khong du bo nho!\n");
        free(A);
        free(B);
        return 1;
    }

    nhap(A, n);
    printf("Mang A vua nhap: ");
    in(A, n);

    printf("Cac so Armstrong trong mang A: ");
    inSoArmstrong(A, n);

    taoMangTongChuSo(A, B, n);
    printf("Mang B (tong cac chu so cua tung phan tu trong A): ");
    in(B, n);

    free(A);
    free(B);
    return 0;
}

void nhap(int *A, int n) {
    for (int i = 0; i < n; i++) {
        do {
            printf("A[%d] (> 0) = ", i);
            scanf("%d", &A[i]);
            if (A[i] <= 0) {
                printf("Vui long nhap so nguyen duong!\n");
            }
        } while (A[i] <= 0);
    }
}

void in(int *A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

long long luyThua(int coSo, int mu) {
    long long res = 1;
    for (int i = 0; i < mu; i++) {
        res *= coSo;
    }
    return res;
}

int laSoArmstrong(int x) {
    if (x <= 0) {
        return 0;
    }
    int temp = x;
    int k = 0;
    while (temp > 0) {
        k++;
        temp /= 10;
    }

    temp = x;
    long long sum = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sum += luyThua(digit, k);
        temp /= 10;
    }
    return sum == x;
}

void inSoArmstrong(int *A, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (laSoArmstrong(A[i])) {
            printf("%d ", A[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so Armstrong nao");
    }
    printf("\n");
}

int tongChuSo(int x) {
    if (x < 0) {
        x = -x;
    }
    int sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

void taoMangTongChuSo(int *A, int *B, int n) {
    for (int i = 0; i < n; i++) {
        B[i] = tongChuSo(A[i]);
    }
}
