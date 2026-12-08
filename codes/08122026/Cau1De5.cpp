#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n, const char *ten);
void in(int *a, int n);
void sapXepGiamDan(int *a, int n);
void tronGiamDan(int *A, int nA, int *B, int nB, int *C);

int main() {
    int nA, nB;
    do {
        printf("Nhap so phan tu cua mang A (> 0): ");
        scanf("%d", &nA);
    } while (nA <= 0);

    do {
        printf("Nhap so phan tu cua mang B (> 0): ");
        scanf("%d", &nB);
    } while (nB <= 0);

    int *A = (int *)malloc(nA * sizeof(int));
    int *B = (int *)malloc(nB * sizeof(int));
    int *C = (int *)malloc((nA + nB) * sizeof(int));
    if (A == NULL || B == NULL || C == NULL) {
        printf("Khong du bo nho!\n");
        free(A);
        free(B);
        free(C);
        return 1;
    }

    printf("Nhap mang A (vi du: 3 5 4 4 7):\n");
    nhap(A, nA, "A");
    printf("Nhap mang B (vi du: 7 5 4 8):\n");
    nhap(B, nB, "B");

    sapXepGiamDan(A, nA);
    sapXepGiamDan(B, nB);

    printf("Mang A sau khi sap xep giam dan: ");
    in(A, nA);
    printf("Mang B sau khi sap xep giam dan: ");
    in(B, nB);

    tronGiamDan(A, nA, B, nB, C);
    printf("Mang C sau khi tron giam dan: ");
    in(C, nA + nB);

    free(A);
    free(B);
    free(C);
    return 0;
}

void nhap(int *a, int n, const char *ten) {
    for (int i = 0; i < n; i++) {
        printf("%s[%d] = ", ten, i);
        scanf("%d", &a[i]);
    }
}

void in(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void sapXepGiamDan(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
}

void tronGiamDan(int *A, int nA, int *B, int nB, int *C) {
    int i = 0, j = 0, k = 0;
    while (i < nA && j < nB) {
        if (A[i] >= B[j]) {
            C[k++] = A[i++];
        } else {
            C[k++] = B[j++];
        }
    }
    while (i < nA) {
        C[k++] = A[i++];
    }
    while (j < nB) {
        C[k++] = B[j++];
    }
}
