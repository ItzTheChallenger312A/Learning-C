#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int demSoTu(char *S);
void taoEmail(char *S, char *email);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    char *email = (char *)malloc(280 * sizeof(char));
    if (S == NULL || email == NULL) {
        printf("Khong du bo nho!\n");
        free(S);
        free(email);
        return 1;
    }

    printf("Nhap xau ho ten S: ");
    fflush(stdin);
    gets(S);

    printf("So luong tu trong xau ho ten S: %d\n", demSoTu(S));

    taoEmail(S, email);
    if (email[0] != '\0') {
        printf("Email duoc tao: ");
        puts(email);
    } else {
        printf("Xau rong, khong the tao email.\n");
    }

    free(S);
    free(email);
    return 0;
}

int demSoTu(char *S) {
    int count = 0;
    int inWord = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] != ' ' && S[i] != '\t') {
            if (!inWord) {
                count++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }
    return count;
}

void taoEmail(char *S, char *email) {
    int len = (int)strlen(S);
    int end = len - 1;
    while (end >= 0 && (S[end] == ' ' || S[end] == '\t')) {
        end--;
    }
    if (end < 0) {
        email[0] = '\0';
        return;
    }

    int startLast = end;
    while (startLast >= 0 && S[startLast] != ' ' && S[startLast] != '\t') {
        startLast--;
    }
    startLast++;

    int pos = 0;
    for (int i = startLast; i <= end; i++) {
        char c = S[i];
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }
        email[pos++] = c;
    }

    int i = 0;
    while (i < startLast) {
        while (i < startLast && (S[i] == ' ' || S[i] == '\t')) {
            i++;
        }
        if (i < startLast) {
            char c = S[i];
            if (c >= 'A' && c <= 'Z') {
                c = c - 'A' + 'a';
            }
            email[pos++] = c;
            while (i < startLast && S[i] != ' ' && S[i] != '\t') {
                i++;
            }
        }
    }

    const char *domain = "@sv.edu.vn";
    for (int j = 0; domain[j] != '\0'; j++) {
        email[pos++] = domain[j];
    }
    email[pos] = '\0';
}
