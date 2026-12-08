#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>

void demKyTu(char *S, int *chuCai, int *chuSo, int *khoangTrang);
void daoNguocXau(char *S);

int main() {
    char *S = (char *)malloc(105 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau S (toi da 100 ky tu): ");
    fflush(stdin);
    gets(S);

    printf("Xau vua nhap: ");
    puts(S);

    int chuCai = 0, chuSo = 0, khoangTrang = 0;
    demKyTu(S, &chuCai, &chuSo, &khoangTrang);
    printf("So ky tu chu cai: %d\n", chuCai);
    printf("So ky tu chu so: %d\n", chuSo);
    printf("So ky tu khoang trang: %d\n", khoangTrang);

    daoNguocXau(S);
    printf("Xau sau khi dao nguoc: ");
    puts(S);

    free(S);

    _getch();
    return 0;
}

void demKyTu(char *S, int *chuCai, int *chuSo, int *khoangTrang) {
    *chuCai = 0;
    *chuSo = 0;
    *khoangTrang = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        char c = S[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            (*chuCai)++;
        } else if (c >= '0' && c <= '9') {
            (*chuSo)++;
        } else if (c == ' ' || c == '\t') {
            (*khoangTrang)++;
        }
    }
}

void daoNguocXau(char *S) {
    int left = 0;
    int right = (int)strlen(S) - 1;
    while (left < right) {
        char tmp = S[left];
        S[left] = S[right];
        S[right] = tmp;
        left++;
        right--;
    }
}
