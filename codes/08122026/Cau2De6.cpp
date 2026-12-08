#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void chuanHoaHoTen(char *S);
void tachTen(char *S, char *ten);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    char *ten = (char *)malloc(256 * sizeof(char));
    if (S == NULL || ten == NULL) {
        printf("Khong du bo nho!\n");
        free(S);
        free(ten);
        return 1;
    }

    printf("Nhap xau ho ten S: ");
    fflush(stdin);
    gets(S);

    chuanHoaHoTen(S);
    printf("Xau sau khi chuan hoa: ");
    puts(S);

    tachTen(S, ten);
    if (ten[0] != '\0') {
        printf("Phan Ten la: ");
        puts(ten);
    } else {
        printf("Xau rong, khong co phan Ten.\n");
    }

    free(S);
    free(ten);
    return 0;
}

void chuanHoaHoTen(char *S) {
    int dauTu = 1;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] == ' ' || S[i] == '\t') {
            dauTu = 1;
        } else {
            if (dauTu) {
                if (S[i] >= 'a' && S[i] <= 'z') {
                    S[i] = S[i] - 'a' + 'A';
                }
                dauTu = 0;
            } else {
                if (S[i] >= 'A' && S[i] <= 'Z') {
                    S[i] = S[i] - 'A' + 'a';
                }
            }
        }
    }
}

void tachTen(char *S, char *ten) {
    int end = (int)strlen(S) - 1;
    while (end >= 0 && (S[end] == ' ' || S[end] == '\t')) {
        end--;
    }
    if (end < 0) {
        ten[0] = '\0';
        return;
    }

    int start = end;
    while (start >= 0 && S[start] != ' ' && S[start] != '\t') {
        start--;
    }
    start++;

    int k = 0;
    for (int i = start; i <= end; i++) {
        ten[k++] = S[i];
    }
    ten[k] = '\0';
}
