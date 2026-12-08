#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
void inDayConTangDaiNhat(int *a, int n);
int laMangTangNghiemNgat(int *a, int n);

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
    printf("Mang vua nhap: ");
    in(a, n);

    printf("Day con lien tiep tang dan dai nhat: ");
    inDayConTangDaiNhat(a, n);

    if (laMangTangNghiemNgat(a, n)) {
        printf("Mang da cho la mang tang dan nghiem ngat.\n");
    } else {
        printf("Mang da cho khong phai la mang tang dan nghiem ngat.\n");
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

void inDayConTangDaiNhat(int *a, int n) {
    int bestStart = 0, bestLen = 1;
    int curStart = 0, curLen = 1;

    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) {
            curLen++;
            if (curLen > bestLen) {
                bestLen = curLen;
                bestStart = curStart;
            }
        } else {
            curStart = i;
            curLen = 1;
        }
    }

    for (int i = bestStart; i < bestStart + bestLen; i++) {
        printf("%d ", a[i]);
    }
    printf("(do dai %d)\n", bestLen);
}

int laMangTangNghiemNgat(int *a, int n) {
    for (int i = 1; i < n; i++) {
        if (a[i] <= a[i - 1]) {
            return 0;
        }
    }
    return 1;
}
