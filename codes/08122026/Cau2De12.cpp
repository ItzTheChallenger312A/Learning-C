#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int kiemTraMatKhau(char *S);
void maHoaXau(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap mat khau S: ");
    fflush(stdin);
    gets(S);

    if (kiemTraMatKhau(S)) {
        printf("Mat khau hop le.\n");
    } else {
        printf("Mat khau khong hop le (can toi thieu 8 ky tu, it nhat 1 chu hoa, 1 chu thuong va 1 chu so).\n");
    }

    maHoaXau(S);
    printf("Xau S sau khi ma hoa dich 1 ky tu chu cai: ");
    puts(S);

    free(S);
    return 0;
}

int kiemTraMatKhau(char *S) {
    int len = (int)strlen(S);
    if (len < 8) {
        return 0;
    }
    int coHoa = 0, coThuong = 0, coSo = 0;
    for (int i = 0; i < len; i++) {
        if (S[i] >= 'A' && S[i] <= 'Z') {
            coHoa = 1;
        } else if (S[i] >= 'a' && S[i] <= 'z') {
            coThuong = 1;
        } else if (S[i] >= '0' && S[i] <= '9') {
            coSo = 1;
        }
    }
    return coHoa && coThuong && coSo;
}

void maHoaXau(char *S) {
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] >= 'a' && S[i] <= 'z') {
            S[i] = (S[i] == 'z') ? 'a' : (S[i] + 1);
        } else if (S[i] >= 'A' && S[i] <= 'Z') {
            S[i] = (S[i] == 'Z') ? 'A' : (S[i] + 1);
        }
    }
}
