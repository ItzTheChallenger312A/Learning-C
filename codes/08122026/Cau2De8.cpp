#include <stdio.h>
#include <stdlib.h>

char kyTuXuatHienNhieuNhat(char *S, int *tanSuatMax);
void thayTheKyTu(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau S: ");
    fflush(stdin);
    gets(S);

    int maxFreq = 0;
    char best = kyTuXuatHienNhieuNhat(S, &maxFreq);
    if (maxFreq > 0) {
        printf("Ky tu xuat hien nhieu nhat (khong tinh khoang trang): '%c' (%d lan)\n", best, maxFreq);
    } else {
        printf("Khong co ky tu nao ngoai khoang trang trong xau.\n");
    }

    thayTheKyTu(S);
    printf("Xau S sau khi thay the 'a' thanh '@': ");
    puts(S);

    free(S);
    return 0;
}

char kyTuXuatHienNhieuNhat(char *S, int *tanSuatMax) {
    int freq[256] = {0};
    *tanSuatMax = 0;
    char best = '\0';

    for (int i = 0; S[i] != '\0'; i++) {
        unsigned char c = (unsigned char)S[i];
        if (c == ' ' || c == '\t') {
            continue;
        }
        freq[c]++;
    }

    for (int i = 0; S[i] != '\0'; i++) {
        unsigned char c = (unsigned char)S[i];
        if (c == ' ' || c == '\t') {
            continue;
        }
        if (freq[c] > *tanSuatMax) {
            *tanSuatMax = freq[c];
            best = (char)c;
        }
    }
    return best;
}

void thayTheKyTu(char *S) {
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] == 'a') {
            S[i] = '@';
        }
    }
}
