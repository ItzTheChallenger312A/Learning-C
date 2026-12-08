#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void nhapDanhSach(char ds[50][30], int n);
void inTenBatDauBangA(char ds[50][30], int n);
int timSinhVien(char ds[50][30], int n, char *X);

int main() {
    int n;
    do {
        printf("Nhap so luong sinh vien n (1..50): ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    char ds[50][30];
    nhapDanhSach(ds, n);

    printf("Cac sinh vien co ten bat dau bang 'A' hoac 'a':\n");
    inTenBatDauBangA(ds, n);

    char *X = (char *)malloc(30 * sizeof(char));
    if (X == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap ten sinh vien X can tim: ");
    fflush(stdin);
    gets(X);

    int pos = timSinhVien(ds, n, X);
    if (pos != -1) {
        printf("Sinh vien \"%s\" co ton tai trong danh sach (vi tri %d).\n", X, pos);
    } else {
        printf("Khong tim thay sinh vien \"%s\" trong danh sach.\n", X);
    }

    free(X);
    return 0;
}

void nhapDanhSach(char ds[50][30], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap ten sinh vien thu %d: ", i + 1);
        fflush(stdin);
        gets(ds[i]);
    }
}

void inTenBatDauBangA(char ds[50][30], int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        int j = 0;
        while (ds[i][j] == ' ' || ds[i][j] == '\t') {
            j++;
        }
        if (ds[i][j] == 'A' || ds[i][j] == 'a') {
            puts(ds[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co sinh vien nao co ten bat dau bang 'A' hoac 'a'.\n");
    }
}

int timSinhVien(char ds[50][30], int n, char *X) {
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i], X) == 0) {
            return i;
        }
    }
    return -1;
}
