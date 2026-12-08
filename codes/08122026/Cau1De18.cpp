#include <stdio.h>
#include <stdlib.h>

void tinhGiaiThua(long long *A, int n);
void inMangGiaiThua(long long *A, int n);
double tongChuoiGiaiThua(long long *A, int n);

int main() {
    int n;
    do {
        printf("Nhap so nguyen duong n (1 <= n <= 15): ");
        scanf("%d", &n);
    } while (n < 1 || n > 15);

    long long *A = (long long *)malloc(n * sizeof(long long));
    if (A == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    tinhGiaiThua(A, n);
    printf("Mang giai thua tu 1! den %d!: ", n);
    inMangGiaiThua(A, n);

    printf("Tong chuoi S = %.10lf\n", tongChuoiGiaiThua(A, n));

    free(A);
    return 0;
}

void tinhGiaiThua(long long *A, int n) {
    long long gt = 1;
    for (int i = 0; i < n; i++) {
        gt *= (i + 1);
        A[i] = gt;
    }
}

void inMangGiaiThua(long long *A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%lld ", A[i]);
    }
    printf("\n");
}

double tongChuoiGiaiThua(long long *A, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += 1.0 / (double)A[i];
    }
    return sum;
}
