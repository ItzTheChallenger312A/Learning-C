#include <stdio.h>
#include <stdlib.h>

int **capPhatMaTran(int m, int n);
void giaiPhongMaTran(int **M, int m);
void nhapMaTran(int **M, int m, int n, const char *ten);
void inMaTran(int **M, int m, int n);
void congMaTran(int **A, int **B, int **C, int m, int n);
void chuyenViMaTran(int **A, int **AT, int m, int n);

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
    int **B = capPhatMaTran(m, n);
    int **C = capPhatMaTran(m, n);
    int **AT = capPhatMaTran(n, m);

    if (A == NULL || B == NULL || C == NULL || AT == NULL) {
        printf("Khong du bo nho!\n");
        giaiPhongMaTran(A, m);
        giaiPhongMaTran(B, m);
        giaiPhongMaTran(C, m);
        giaiPhongMaTran(AT, n);
        return 1;
    }

    printf("Nhap ma tran A (%dx%d):\n", m, n);
    nhapMaTran(A, m, n, "A");
    printf("Nhap ma tran B (%dx%d):\n", m, n);
    nhapMaTran(B, m, n, "B");

    congMaTran(A, B, C, m, n);
    printf("Ma tran tong C = A + B:\n");
    inMaTran(C, m, n);

    chuyenViMaTran(A, AT, m, n);
    printf("Ma tran chuyen vi A^T (%dx%d):\n", n, m);
    inMaTran(AT, n, m);

    giaiPhongMaTran(A, m);
    giaiPhongMaTran(B, m);
    giaiPhongMaTran(C, m);
    giaiPhongMaTran(AT, n);
    return 0;
}

int **capPhatMaTran(int m, int n) {
    int **M = (int **)malloc(m * sizeof(int *));
    if (M == NULL) {
        return NULL;
    }
    for (int i = 0; i < m; i++) {
        M[i] = (int *)malloc(n * sizeof(int));
        if (M[i] == NULL) {
            for (int k = 0; k < i; k++) {
                free(M[k]);
            }
            free(M);
            return NULL;
        }
    }
    return M;
}

void giaiPhongMaTran(int **M, int m) {
    if (M == NULL) {
        return;
    }
    for (int i = 0; i < m; i++) {
        free(M[i]);
    }
    free(M);
}

void nhapMaTran(int **M, int m, int n, const char *ten) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%s[%d][%d] = ", ten, i, j);
            scanf("%d", &M[i][j]);
        }
    }
}

void inMaTran(int **M, int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d", M[i][j]);
        }
        printf("\n");
    }
}

void congMaTran(int **A, int **B, int **C, int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void chuyenViMaTran(int **A, int **AT, int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            AT[j][i] = A[i][j];
        }
    }
}
