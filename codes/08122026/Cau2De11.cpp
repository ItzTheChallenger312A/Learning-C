#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void inTungTu(char *S);
void inTuNganNhat(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau ky tu S: ");
    fflush(stdin);
    gets(S);

    printf("Tung tu cua xau S tren moi dong:\n");
    inTungTu(S);

    printf("Tu co do dai ngan nhat trong xau S: ");
    inTuNganNhat(S);

    free(S);
    return 0;
}

void inTungTu(char *S) {
    int len = (int)strlen(S);
    char *tu = (char *)malloc((len + 1) * sizeof(char));
    if (tu == NULL) {
        printf("Khong du bo nho!\n");
        return;
    }

    int i = 0;
    int coTu = 0;
    while (S[i] != '\0') {
        while (S[i] == ' ' || S[i] == '\t') {
            i++;
        }
        if (S[i] == '\0') {
            break;
        }
        int k = 0;
        while (S[i] != '\0' && S[i] != ' ' && S[i] != '\t') {
            tu[k++] = S[i++];
        }
        tu[k] = '\0';
        puts(tu);
        coTu = 1;
    }

    if (!coTu) {
        printf("(Xau khong co tu nao)\n");
    }
    free(tu);
}

void inTuNganNhat(char *S) {
    int len = (int)strlen(S);
    char *tu = (char *)malloc((len + 1) * sizeof(char));
    char *nganNhat = (char *)malloc((len + 1) * sizeof(char));
    if (tu == NULL || nganNhat == NULL) {
        printf("Khong du bo nho!\n");
        free(tu);
        free(nganNhat);
        return;
    }

    int minLen = -1;
    int i = 0;
    nganNhat[0] = '\0';

    while (S[i] != '\0') {
        while (S[i] == ' ' || S[i] == '\t') {
            i++;
        }
        if (S[i] == '\0') {
            break;
        }
        int k = 0;
        while (S[i] != '\0' && S[i] != ' ' && S[i] != '\t') {
            tu[k++] = S[i++];
        }
        tu[k] = '\0';
        if (minLen == -1 || k < minLen) {
            minLen = k;
            strcpy(nganNhat, tu);
        }
    }

    if (minLen != -1) {
        puts(nganNhat);
    } else {
        printf("(Khong co tu nao)\n");
    }

    free(tu);
    free(nganNhat);
}
