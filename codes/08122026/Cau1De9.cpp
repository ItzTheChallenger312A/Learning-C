#include <stdio.h>
#include <stdlib.h>

void nhapMaTran(int **A, int n);
void inMaTran(int **A, int n);
int tongCheoChinh(int **A, int n);
int laMaTranDonVi(int **A, int n);
void giaiPhongMaTran(int **A, int n);

int main() {
    int n;
    do {
        printf("Nhap cap ma tran vuong n (1 <= n <= 20): ");
        scanf("%d", &n);
    } while (n < 1 || n > 20);

    int **A = (int **)malloc(n * sizeof(int *));
    if (A == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        A[i] = (int *)malloc(n * sizeof(int));
        if (A[i] == NULL) {
            printf("Khong du bo nho!\n");
            giaiPhongMaTran(A, i);
            return 1;
        }
    }

    nhapMaTran(A, n);
    printf("Ma tran A vua nhap:\n");
    inMaTran(A, n);

    printf("Tong cac phan tu tren duong cheo chinh: %d\n", tongCheoChinh(A, n));

    if (laMaTranDonVi(A, n)) {
        printf("Ma tran A la ma tran don vi.\n");
    } else {
        printf("Ma tran A khong phai la ma tran don vi.\n");
    }

    giaiPhongMaTran(A, n);
    return 0;
}

void nhapMaTran(int **A, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
}

void inMaTran(int **A, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d", A[i][j]);
        }
        printf("\n");
    }
}

int tongCheoChinh(int **A, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += A[i][i];
    }
    return sum;
}

int laMaTranDonVi(int **A, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && A[i][j] != 1) {
                return 0;
            }
            if (i != j && A[i][j] != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void giaiPhongMaTran(int **A, int n) {
    for (int i = 0; i < n; i++) {
        free(A[i]);
    }
    free(A);
}
