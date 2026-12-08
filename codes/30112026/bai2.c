#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 1000

// Loai bo ky tu xuong dong (\r, \n) o cuoi xau
void xoaXuongDong(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p == '\n' || *p == '\r') {
            *p = '\0';
            break;
        }
        p++;
    }
}

// Tinh do dai xau bang con tro
int tinhDoDai(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (int)(p - s);
}

// Dao nguoc xau truc tiep tren vung nho cua con tro, khong dung mang phu
void daoNguocXau(char *s) {
    if (s == NULL || *s == '\0') {
        return;
    }

    char *left = s;
    char *right = s + tinhDoDai(s) - 1;

    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main(void) {
    char *xau = (char *)malloc(MAX_LEN * sizeof(char));
    if (xau == NULL) {
        printf("Khong du bo nho.\n");
        return 1;
    }

    printf("Nhap vao mot xau: ");
    if (fgets(xau, MAX_LEN, stdin) == NULL) {
        printf("Loi nhap du lieu.\n");
        free(xau);
        return 1;
    }

    xoaXuongDong(xau);

    printf("Xau truoc khi dao nguoc: \"%s\"\n", xau);
    daoNguocXau(xau);
    printf("Xau sau khi dao nguoc:  \"%s\"\n", xau);

    free(xau);
    xau = NULL;

    return 0;
}
