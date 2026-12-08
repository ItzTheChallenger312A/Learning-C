#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void nhapDanhSach(char ds[50][30], int n);
void inDanhSach(char ds[50][30], int n);
void sapXepDanhSach(char ds[50][30], int n);
void inTenDaiNhat(char ds[50][30], int n);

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

    sapXepDanhSach(ds, n);
    printf("Danh sach sinh vien sau khi sap xep A -> Z:\n");
    inDanhSach(ds, n);

    printf("Ten sinh vien co do dai ky tu lon nhat:\n");
    inTenDaiNhat(ds, n);

    return 0;
}

void nhapDanhSach(char ds[50][30], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap ten sinh vien thu %d: ", i + 1);
        fflush(stdin);
        gets(ds[i]);
    }
}

void inDanhSach(char ds[50][30], int n) {
    for (int i = 0; i < n; i++) {
        puts(ds[i]);
    }
}

void sapXepDanhSach(char ds[50][30], int n) {
    char tmp[30];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(ds[i], ds[j]) > 0) {
                strcpy(tmp, ds[i]);
                strcpy(ds[i], ds[j]);
                strcpy(ds[j], tmp);
            }
        }
    }
}

void inTenDaiNhat(char ds[50][30], int n) {
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        int len = (int)strlen(ds[i]);
        if (len > maxLen) {
            maxLen = len;
        }
    }
    for (int i = 0; i < n; i++) {
        if ((int)strlen(ds[i]) == maxLen) {
            puts(ds[i]);
        }
    }
}
