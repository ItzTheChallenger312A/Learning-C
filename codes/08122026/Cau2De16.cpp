#include <stdio.h>
#include <stdlib.h>

int doDaiXau(char *S);
void daoThuTuTu(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ky tu S: ");
    fflush(stdin);
    gets(S);

    printf("Do dai cua xau S: %d\n", doDaiXau(S));

    daoThuTuTu(S);
    printf("Xau S sau khi dao nguoc thu tu cac tu: ");
    puts(S);

    free(S);
    return 0;
}

int doDaiXau(char *S) {
    int len = 0;
    while (S[len] != '\0') {
        len++;
    }
    return len;
}

void daoThuTuTu(char *S) {
    int len = doDaiXau(S);
    char *kq = (char *)malloc((len + 1) * sizeof(char));
    if (kq == NULL) {
        printf("Khong du bo nho!\n");
        return;
    }

    int pos = 0;
    int i = len - 1;
    while (i >= 0) {
        while (i >= 0 && (S[i] == ' ' || S[i] == '\t')) {
            i--;
        }
        if (i < 0) {
            break;
        }
        int end = i;
        while (i >= 0 && S[i] != ' ' && S[i] != '\t') {
            i--;
        }
        int start = i + 1;
        if (pos > 0) {
            kq[pos++] = ' ';
        }
        for (int j = start; j <= end; j++) {
            kq[pos++] = S[j];
        }
    }
    kq[pos] = '\0';

    for (int j = 0; j <= pos; j++) {
        S[j] = kq[j];
    }
    free(kq);
}
