#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void xoaKyTuTuViTri(char *S, int p, int k);
void chenKyTuTaiViTri(char *S, char c, int p);

int main() {
    char *S = (char *)malloc(512 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ky tu S: ");
    fflush(stdin);
    gets(S);

    int len = (int)strlen(S);
    if (len > 0) {
        int p, k;
        do {
            printf("Nhap vi tri bat dau xoa p (0 <= p < %d): ", len);
            scanf("%d", &p);
        } while (p < 0 || p >= len);

        do {
            printf("Nhap so ky tu can xoa k (>= 0): ");
            scanf("%d", &k);
        } while (k < 0);

        xoaKyTuTuViTri(S, p, k);
        printf("Xau S sau khi xoa: ");
        puts(S);
    } else {
        printf("Xau rong, bo qua buoc xoa.\n");
    }

    int ch;
    if (len > 0) {
        while ((ch = getchar()) != '\n' && ch != EOF);
    }

    char c;
    printf("Nhap ky tu c can chen: ");
    fflush(stdin);
    scanf("%c", &c);
    while ((ch = getchar()) != '\n' && ch != EOF);

    len = (int)strlen(S);
    int pChen;
    do {
        printf("Nhap vi tri p can chen (0 <= p <= %d): ", len);
        scanf("%d", &pChen);
    } while (pChen < 0 || pChen > len);

    chenKyTuTaiViTri(S, c, pChen);
    printf("Xau S sau khi chen '%c' vao vi tri %d: ", c, pChen);
    puts(S);

    free(S);
    return 0;
}

void xoaKyTuTuViTri(char *S, int p, int k) {
    int len = (int)strlen(S);
    if (p < 0 || p >= len || k <= 0) {
        return;
    }
    if (p + k >= len) {
        S[p] = '\0';
        return;
    }
    for (int i = p; i + k <= len; i++) {
        S[i] = S[i + k];
    }
}

void chenKyTuTaiViTri(char *S, char c, int p) {
    int len = (int)strlen(S);
    if (p < 0 || p > len) {
        return;
    }
    for (int i = len; i >= p; i--) {
        S[i + 1] = S[i];
    }
    S[p] = c;
}
