#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int timXauCon(char *S1, char *S2);
void noiXau(char *S1, char *S2);

int main() {
    char *S1 = (char *)malloc(512 * sizeof(char));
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

    int pos = timXauCon(S1, S2);
    if (pos != -1) {
        printf("S_2 la xau con cua S_1, vi tri xuat hien dau tien (chi so tu 0): %d\n", pos);
    } else {
        printf("S_2 khong phai la xau con cua S_1.\n");
    }

    noiXau(S1, S2);
    printf("Xau S_1 sau khi noi S_2 vao cuoi: ");
    puts(S1);

    free(S1);
    free(S2);
    return 0;
}

int timXauCon(char *S1, char *S2) {
    int len1 = (int)strlen(S1);
    int len2 = (int)strlen(S2);
    if (len2 == 0) {
        return 0;
    }
    if (len2 > len1) {
        return -1;
    }
    for (int i = 0; i <= len1 - len2; i++) {
        int j = 0;
        while (j < len2 && S1[i + j] == S2[j]) {
            j++;
        }
        if (j == len2) {
            return i;
        }
    }
    return -1;
}

void noiXau(char *S1, char *S2) {
    int i = 0;
    while (S1[i] != '\0') {
        i++;
    }
    int j = 0;
    while (S2[j] != '\0') {
        S1[i++] = S2[j++];
    }
    S1[i] = '\0';
}
