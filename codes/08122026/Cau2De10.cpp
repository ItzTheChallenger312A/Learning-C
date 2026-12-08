#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int tongChuSo(char *S);
void trichXuatChuCai(char *S, char *chuCai);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ky tu S: ");
    fflush(stdin);
    gets(S);

    printf("Tong cac chu so don le trong xau: %d\n", tongChuSo(S));

    char *chuCai = (char *)malloc((strlen(S) + 1) * sizeof(char));
    if (chuCai == NULL) {
        printf("Khong du bo nho!\n");
        free(S);
        return 1;
    }

    trichXuatChuCai(S, chuCai);
    printf("Xau chuCai sau khi trich xuat: ");
    puts(chuCai);

    free(S);
    free(chuCai);
    return 0;
}

int tongChuSo(char *S) {
    int sum = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] >= '0' && S[i] <= '9') {
            sum += S[i] - '0';
        }
    }
    return sum;
}

void trichXuatChuCai(char *S, char *chuCai) {
    int j = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if ((S[i] >= 'a' && S[i] <= 'z') || (S[i] >= 'A' && S[i] <= 'Z')) {
            chuCai[j++] = S[i];
        }
    }
    chuCai[j] = '\0';
}
