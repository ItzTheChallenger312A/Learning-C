#include <stdio.h>
#include <stdlib.h>

int soSanhXau(char *S1, char *S2);
void doiHoaThuong(char *S1);

int main() {
    char *S1 = (char *)malloc(256 * sizeof(char));
    char *S2 = (char *)malloc(256 * sizeof(char));
    if (S1 == NULL || S2 == NULL) {
        printf("Khong du bo nho!\n");
        free(S1);
        free(S2);
        return 1;
    }

    printf("Nhap xau S_1: ");
    fflush(stdin);
    gets(S1);

    printf("Nhap xau S_2: ");
    fflush(stdin);
    gets(S2);

    int cmp = soSanhXau(S1, S2);
    if (cmp == 0) {
        printf("Hai xau S_1 va S_2 bang nhau theo thu tu tu dien.\n");
    } else if (cmp < 0) {
        printf("Xau S_1 nho hon xau S_2 theo thu tu tu dien.\n");
    } else {
        printf("Xau S_1 lon hon xau S_2 theo thu tu tu dien.\n");
    }

    doiHoaThuong(S1);
    printf("Xau S_1 sau khi doi hoa thanh thuong va thuong thanh hoa: ");
    puts(S1);

    free(S1);
    free(S2);
    return 0;
}

int soSanhXau(char *S1, char *S2) {
    int i = 0;
    while (S1[i] != '\0' && S2[i] != '\0') {
        if ((unsigned char)S1[i] != (unsigned char)S2[i]) {
            return ((unsigned char)S1[i] < (unsigned char)S2[i]) ? -1 : 1;
        }
        i++;
    }
    if (S1[i] == '\0' && S2[i] == '\0') {
        return 0;
    }
    return (S1[i] == '\0') ? -1 : 1;
}

void doiHoaThuong(char *S1) {
    for (int i = 0; S1[i] != '\0'; i++) {
        if (S1[i] >= 'A' && S1[i] <= 'Z') {
            S1[i] = S1[i] - 'A' + 'a';
        } else if (S1[i] >= 'a' && S1[i] <= 'z') {
            S1[i] = S1[i] - 'a' + 'A';
        }
    }
}
