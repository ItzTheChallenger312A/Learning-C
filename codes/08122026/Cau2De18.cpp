#include <stdio.h>
#include <stdlib.h>

int toanKyTuDuyNhat(char *S);
void xoaTrungLienTiep(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ky tu S: ");
    fflush(stdin);
    gets(S);

    if (toanKyTuDuyNhat(S)) {
        printf("Tat ca cac ky tu trong xau S deu la ky tu duy nhat.\n");
    } else {
        printf("Trong xau S co ky tu bi lap lai.\n");
    }

    xoaTrungLienTiep(S);
    printf("Xau S sau khi loai bo cac ky tu trung lap lien tiep: ");
    puts(S);

    free(S);
    return 0;
}

int toanKyTuDuyNhat(char *S) {
    int seen[256] = {0};
    for (int i = 0; S[i] != '\0'; i++) {
        unsigned char c = (unsigned char)S[i];
        if (seen[c]) {
            return 0;
        }
        seen[c] = 1;
    }
    return 1;
}

void xoaTrungLienTiep(char *S) {
    if (S[0] == '\0') {
        return;
    }
    int write = 1;
    for (int i = 1; S[i] != '\0'; i++) {
        if (S[i] != S[write - 1]) {
            S[write++] = S[i];
        }
    }
    S[write] = '\0';
}
