#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>


int laXauDoiXung(char *S);
void chuyenInHoa(char *S);

int main() {
    char *S = (char *)malloc(256 * sizeof(char));
    if (S == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap xau S: ");
    fflush(stdin);
    gets(S);

    printf("Xau vua nhap: ");
    puts(S);

    if (laXauDoiXung(S)) {
        printf("Xau S la xau doi xung.\n");
    } else {
        printf("Xau S khong phai la xau doi xung.\n");
    }

    chuyenInHoa(S);
    printf("Xau sau khi chuyen sang chu in hoa: ");
    puts(S);

    free(S);

    _getch();
    return 0;
}

int laXauDoiXung(char *S) {
    int n = (int)strlen(S);
    for (int i = 0; i < n / 2; i++) {
        if (S[i] != S[n - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

void chuyenInHoa(char *S) {
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] >= 'a' && S[i] <= 'z') {
            S[i] = S[i] - 'a' + 'A';
        }
    }
}
