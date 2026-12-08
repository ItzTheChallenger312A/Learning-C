#include <stdio.h>
#include <stdlib.h>

void nhap(double *A, int n);
void in(double *A, int n);
double tongNghichDaoBinhPhuong(double *A, int n);
int demLonHonTBC(double *A, int n);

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

    printf("Mang A vua nhap: ");
    in(A, n);

    printf("Tong nghich dao binh phuong S = %.6lf\n", tongNghichDaoBinhPhuong(A, n));
    printf("So phan tu co gia tri lon hon trung binh cong: %d\n", demLonHonTBC(A, n));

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

void in(double *A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2lf ", *(A + i));
    }
    printf("\n");
}

double tongNghichDaoBinhPhuong(double *A, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        double val = *(A + i);
        if (val != 0.0) {
            sum += 1.0 / (val * val);
        }
    }
    return sum;
}

int demLonHonTBC(double *A, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += *(A + i);
    }
    double tbc = sum / n;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(A + i) > tbc) {
            count++;
        }
    }
    return count;
}
