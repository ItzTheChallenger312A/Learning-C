#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void nhapDanhSach(char ds[50][30], int n);
void inDanhSach(char ds[50][30], int n);
int demHoNguyen(char ds[50][30], int n);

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

    printf("Danh sach sinh vien vua nhap:\n");
    inDanhSach(ds, n);

    printf("So sinh vien mang ho \"Nguyen\": %d\n", demHoNguyen(ds, n));

    return 0;
}

void nhapDanhSach(char ds[50][30], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap ho ten sinh vien thu %d: ", i + 1);
        fflush(stdin);
        gets(ds[i]);
    }
}

void inDanhSach(char ds[50][30], int n) {
    for (int i = 0; i < n; i++) {
        puts(ds[i]);
    }
}

int demHoNguyen(char ds[50][30], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        int j = 0;
        while (ds[i][j] == ' ' || ds[i][j] == '\t') {
            j++;
        }
        char ho[30];
        int k = 0;
        while (ds[i][j] != '\0' && ds[i][j] != ' ' && ds[i][j] != '\t' && k < 29) {
            char c = ds[i][j++];
            if (c >= 'A' && c <= 'Z') {
                c = c - 'A' + 'a';
            }
            ho[k++] = c;
        }
        ho[k] = '\0';
        if (strcmp(ho, "nguyen") == 0) {
            count++;
        }
    }
    return count;
}
