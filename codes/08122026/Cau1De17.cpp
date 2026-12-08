#include <stdio.h>
#include <stdlib.h>

int **capPhatMaTran(int m, int n);
void giaiPhongMaTran(int **A, int m);
void nhapMaTran(int **A, int m, int n);
void inMaTran(int **A, int m, int n);
void timMaxTungHang(int **A, int m, int n);
long long tongDuongBien(int **A, int m, int n);

int main() {
    int m, n;
    do {
        printf("Nhap so hang m (> 0): ");
        scanf("%d", &m);
    } while (m <= 0);
    do {
        printf("Nhap so cot n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int **A = capPhatMaTran(m, n);
    if (A == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    nhapMaTran(A, m, n);
    printf("Ma tran A (%dx%d):\n", m, n);
    inMaTran(A, m, n);

    printf("Gia tri lon nhat tren tung hang:\n");
    timMaxTungHang(A, m, n);

    printf("Tong cac phan tu nam tren duong bien cua ma tran A: %lld\n", tongDuongBien(A, m, n));

    giaiPhongMaTran(A, m);
    return 0;
}

int **capPhatMaTran(int m, int n) {
    int **A = (int **)malloc(m * sizeof(int *));
    if (A == NULL) {
        return NULL;
    }
    for (int i = 0; i < m; i++) {
        A[i] = (int *)malloc(n * sizeof(int));
        if (A[i] == NULL) {
            for (int k = 0; k < i; k++) {
                free(A[k]);
            }
            free(A);
            return NULL;
        }
    }
    return A;
}

void giaiPhongMaTran(int **A, int m) {
    if (A == NULL) {
        return;
    }
    for (int i = 0; i < m; i++) {
        free(A[i]);
    }
    free(A);
}

void nhapMaTran(int **A, int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
}

void inMaTran(int **A, int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d", A[i][j]);
        }
        printf("\n");
    }
}

void timMaxTungHang(int **A, int m, int n) {
    for (int i = 0; i < m; i++) {
        int maxRow = A[i][0];
        for (int j = 1; j < n; j++) {
            if (A[i][j] > maxRow) {
                maxRow = A[i][j];
            }
        }
        printf("Hang %d: %d\n", i, maxRow);
    }
}

long long tongDuongBien(int **A, int m, int n) {
    long long sum = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == m - 1 || j == 0 || j == n - 1) {
                sum += A[i][j];
            }
        }
    }
    return sum;
}
