#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
void tachChanLe(int *a, int n, int *Chan, int *nChan, int *Le, int *nLe);
void sapXepChanLe(int *a, int n);

int main() {
    int n;
    do {
        printf("Nhap so phan tu n (> 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int *a = (int *)malloc(n * sizeof(int));
    int *Chan = (int *)malloc(n * sizeof(int));
    int *Le = (int *)malloc(n * sizeof(int));
    if (a == NULL || Chan == NULL || Le == NULL) {
        printf("Khong du bo nho!\n");
        free(a);
        free(Chan);
        free(Le);
        return 1;
    }

    nhap(a, n);
    printf("Mang ban dau: ");
    in(a, n);

    int nChan = 0, nLe = 0;
    tachChanLe(a, n, Chan, &nChan, Le, &nLe);

    printf("Mang Chan (%d phan tu): ", nChan);
    if (nChan > 0) in(Chan, nChan); else printf("(Rong)\n");

    printf("Mang Le (%d phan tu): ", nLe);
    if (nLe > 0) in(Le, nLe); else printf("(Rong)\n");

    sapXepChanLe(a, n);
    printf("Mang sau khi sap xep chan tang dan, le giam dan (giu nguyen vi tri chan/le): ");
    in(a, n);

    free(a);
    free(Chan);
    free(Le);
    return 0;
}

void nhap(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void in(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void tachChanLe(int *a, int n, int *Chan, int *nChan, int *Le, int *nLe) {
    *nChan = 0;
    *nLe = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            Chan[(*nChan)++] = a[i];
        } else {
            Le[(*nLe)++] = a[i];
        }
    }
}

void sapXepChanLe(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] % 2 == 0 && a[j] % 2 == 0) {
                if (a[i] > a[j]) {
                    int tmp = a[i];
                    a[i] = a[j];
                    a[j] = tmp;
                }
            } else if (a[i] % 2 != 0 && a[j] % 2 != 0) {
                if (a[i] < a[j]) {
                    int tmp = a[i];
                    a[i] = a[j];
                    a[j] = tmp;
                }
            }
        }
    }
}
