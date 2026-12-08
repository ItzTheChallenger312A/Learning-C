#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void xoaKyTu(char *S);
int demNguyenAm(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    char *SGoc = (char *)malloc(256 * sizeof(char));
    if (S == NULL || SGoc == NULL) {
        printf("Khong du bo nho!\n");
        free(S);
        free(SGoc);
        return 1;
    }

    printf("Nhap xau S: ");
    fflush(stdin);
    gets(S);
    strcpy(SGoc, S);

    xoaKyTu(S);
    printf("Xau S sau khi xoa ky tu: ");
    puts(S);

    printf("So luong nguyen am trong xau ban dau: %d\n", demNguyenAm(SGoc));
    printf("So luong nguyen am trong xau sau khi xoa: %d\n", demNguyenAm(S));

    free(S);
    free(SGoc);
    return 0;
}

void xoaKyTu(char *S) {
    char c;
    printf("Nhap ky tu c can xoa: ");
    fflush(stdin);
    scanf("%c", &c);

    int j = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] != c) {
            S[j++] = S[i];
        }
    }
    S[j] = '\0';
}

int demNguyenAm(char *S) {
    int count = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        char ch = S[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch - 'A' + 'a';
        }
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}
