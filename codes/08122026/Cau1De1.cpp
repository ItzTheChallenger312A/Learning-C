#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

void nhap(int *a, int n);
void in(int *a, int n);
void loaiBoTrung(int *a, int *n);
void sapXepVaLoaiTrung(int *a, int *n);

int main() {
    int n;
    do {
        printf("Nhap so phan tu n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    printf("Nhap %d so nguyen:\n", n);
    nhap(a, n);

    printf("Mang vua nhap: ");
    in(a, n);

    sapXepVaLoaiTrung(a, &n);
    printf("Mang sau khi sap xep tang dan va loai bo trung: ");
    in(a, n);

    free(a);

    _getch(); //ide của vs không dừng được nên dùng cái này từ conio.h

    return 0;
}

void nhap(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
}

void in(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

void loaiBoTrung(int *a, int *n) {
    for (int i = 0; i < *n; i++) {
        for (int j = i + 1; j < *n; ) {
            if (*(a + j) == *(a + i)) {
                for (int k = j; k < *n - 1; k++) {
                    *(a + k) = *(a + k + 1);
                }
                (*n)--;
            } else {
                j++;
            }
        }
    }
}

void sapXepVaLoaiTrung(int *a, int *n) {
    for (int i = 0; i < *n - 1; i++) {
        for (int j = i + 1; j < *n; j++) {
            if (*(a + i) > *(a + j)) {
                int tmp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = tmp;
            }
        }
    }
    loaiBoTrung(a, n);
}
