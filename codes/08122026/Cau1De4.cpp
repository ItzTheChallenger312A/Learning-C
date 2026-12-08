#include <stdio.h>
#include <stdlib.h>

void nhap(double *A, int n);
void inBinhPhuong(double *A, int n);
double tongNghichDao(double *A, int n);

int main() {
    int n;
    do {
        printf("Nhap so phan tu n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    double *A = (double *)malloc(n * sizeof(double));
    if (A == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap %d so thuc khac 0 (vi du: 7 3 6 6 9):\n", n);
    nhap(A, n);

    printf("Mang binh phuong cac phan tu cua A: ");
    inBinhPhuong(A, n);

    printf("Tong nghich dao S = %.6lf\n", tongNghichDao(A, n));

    free(A);
    return 0;
}

void nhap(double *A, int n) {
    for (int i = 0; i < n; i++) {
        do {
            printf("A[%d] (khac 0) = ", i);
            scanf("%lf", A + i);
            if (*(A + i) == 0.0) {
                printf("Gia tri phai khac 0, vui long nhap lai!\n");
            }
        } while (*(A + i) == 0.0);
    }
}

void inBinhPhuong(double *A, int n) {
    for (int i = 0; i < n; i++) {
        double val = *(A + i);
        printf("%.2lf ", val * val);
    }
    printf("\n");
}

double tongNghichDao(double *A, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        if (*(A + i) != 0.0) {
            sum += 1.0 / (*(A + i));
        }
    }
    return sum;
}
