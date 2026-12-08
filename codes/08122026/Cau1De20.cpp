#include <stdio.h>
#include <stdlib.h>

int **capPhatMaTran(int n);
void giaiPhongMaTran(int **A, int n);
void nhapMaTran(int **A, int n);
void inMaTran(int **A, int n);
int laMaTranDoiXung(int **A, int n);
void sapXepCheoChinh(int **A, int n);

int main() {
    int n;
    do {
        printf("Nhap cap ma tran vuong n (1 <= n <= 20): ");
        scanf("%d", &n);
    } while (n < 1 || n > 20);

    int **A = capPhatMaTran(n);
    if (A == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    nhapMaTran(A, n);
    printf("Ma tran A vua nhap:\n");
    inMaTran(A, n);

    if (laMaTranDoiXung(A, n)) {
        printf("Ma tran A doi xung qua duong cheo chinh.\n");
    } else {
        printf("Ma tran A khong doi xung qua duong cheo chinh.\n");
    }

    sapXepCheoChinh(A, n);
    printf("Ma tran A sau khi sap xep duong cheo chinh tang dan:\n");
    inMaTran(A, n);

    giaiPhongMaTran(A, n);
    return 0;
}

int **capPhatMaTran(int n) {
    int **A = (int **)malloc(n * sizeof(int *));
    if (A == NULL) {
        return NULL;
    }
    for (int i = 0; i < n; i++) {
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

void giaiPhongMaTran(int **A, int n) {
    if (A == NULL) {
        return;
    }
    for (int i = 0; i < n; i++) {
        free(A[i]);
    }
    free(A);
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

int laMaTranDoiXung(int **A, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (A[i][j] != A[j][i]) {
                return 0;
            }
        }
    }
    return 1;
}

void sapXepCheoChinh(int **A, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (A[i][i] > A[j][j]) {
                int tmp = A[i][i];
                A[i][i] = A[j][j];
                A[j][j] = tmp;
            }
        }
    }
}
