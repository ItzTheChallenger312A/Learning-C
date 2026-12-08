#include <stdio.h>
#include <stdlib.h>

void chuanHoaKhoangTrang(char *S);
int demSoTu(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ho ten S: ");
    fflush(stdin);
    gets(S);

    chuanHoaKhoangTrang(S);
    printf("Xau sau khi xoa khoang trang thua: ");
    puts(S);

    printf("So tu trong xau da chuan hoa: %d\n", demSoTu(S));

    free(S);
    return 0;
}

void chuanHoaKhoangTrang(char *S) {
    int i = 0;
    int j = 0;
    int coTu = 0;

    while (S[i] == ' ' || S[i] == '\t') {
        i++;
    }

    while (S[i] != '\0') {
        if (S[i] != ' ' && S[i] != '\t') {
            S[j++] = S[i++];
            coTu = 1;
        } else {
            while (S[i] == ' ' || S[i] == '\t') {
                i++;
            }
            if (S[i] != '\0' && coTu) {
                S[j++] = ' ';
            }
        }
    }
    S[j] = '\0';
}

int demSoTu(char *S) {
    int count = 0;
    int inWord = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] != ' ' && S[i] != '\t') {
            if (!inWord) {
                count++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }
    return count;
}
