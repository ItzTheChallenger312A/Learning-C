#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void nhapMonHoc(char monHoc[30][50], int n);
void inMonHoc(char monHoc[30][50], int n);
int demMonLapTrinh(char monHoc[30][50], int n);

int main() {
    int n;
    do {
        printf("Nhap so luong mon hoc n (1..30): ");
        scanf("%d", &n);
    } while (n < 1 || n > 30);

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    char monHoc[30][50];
    nhapMonHoc(monHoc, n);

    printf("Danh sach cac mon hoc:\n");
    inMonHoc(monHoc, n);

    printf("So mon hoc co chua tu khoa \"Lap trinh\": %d\n", demMonLapTrinh(monHoc, n));

    return 0;
}

void nhapMonHoc(char monHoc[30][50], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap ten mon hoc thu %d: ", i + 1);
        fflush(stdin);
        gets(monHoc[i]);
    }
}

void inMonHoc(char monHoc[30][50], int n) {
    for (int i = 0; i < n; i++) {
        puts(monHoc[i]);
    }
}

int demMonLapTrinh(char monHoc[30][50], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (strstr(monHoc[i], "Lap trinh") != NULL) {
            count++;
        }
    }
    return count;
}
