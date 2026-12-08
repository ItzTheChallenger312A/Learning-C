#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int kiemTraEmail(char *S);
void tachTenNguoiDung(char *S, char *tenNguoiDung);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    char *tenNguoiDung = (char *)malloc(256 * sizeof(char));
    if (S == NULL || tenNguoiDung == NULL) {
        printf("Khong du bo nho!\n");
        free(S);
        free(tenNguoiDung);
        return 1;
    }

    printf("Nhap dia chi email S: ");
    fflush(stdin);
    gets(S);

    if (kiemTraEmail(S)) {
        printf("Email hop le (co dung 1 ky tu '@' va co it nhat 1 dau '.' sau '@').\n");
    } else {
        printf("Email khong hop le theo quy tac.\n");
    }

    tachTenNguoiDung(S, tenNguoiDung);
    if (tenNguoiDung[0] != '\0') {
        printf("Phan ten nguoi dung: ");
        puts(tenNguoiDung);
    } else {
        printf("Khong tach duoc ten nguoi dung (khong co phan dung truoc '@').\n");
    }

    free(S);
    free(tenNguoiDung);
    return 0;
}

int kiemTraEmail(char *S) {
    int demAt = 0;
    int posAt = -1;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] == '@') {
            demAt++;
            posAt = i;
        }
    }
    if (demAt != 1) {
        return 0;
    }
    for (int i = posAt + 1; S[i] != '\0'; i++) {
        if (S[i] == '.') {
            return 1;
        }
    }
    return 0;
}

void tachTenNguoiDung(char *S, char *tenNguoiDung) {
    int i = 0;
    while (S[i] != '\0' && S[i] != '@') {
        tenNguoiDung[i] = S[i];
        i++;
    }
    if (S[i] != '@') {
        tenNguoiDung[0] = '\0';
        return;
    }
    tenNguoiDung[i] = '\0';
}
