#include <stdio.h>
#include <stdlib.h>

void nhap(int *a, int n);
void in(int *a, int n);
int laFibonacci(int x);
void inFibonacci(int *a, int n);
int tbcFibonacciChan(int *a, int n, double *tbc);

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

    nhap(a, n);
    printf("Mang vua nhap: ");
    in(a, n);

    printf("Cac so Fibonacci co trong mang: ");
    inFibonacci(a, n);

    double tbc = 0.0;
    if (tbcFibonacciChan(a, n, &tbc)) {
        printf("Trung binh cong cac so Fibonacci chan trong mang: %.2lf\n", tbc);
    } else {
        printf("Trong mang khong co so Fibonacci chan nao.\n");
    }

    free(a);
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

int laFibonacci(int x) {
    if (x < 0) {
        return 0;
    }
    if (x == 0 || x == 1) {
        return 1;
    }
    long long f0 = 0, f1 = 1;
    while (f1 < x) {
        long long next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    return f1 == x;
}

void inFibonacci(int *a, int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (laFibonacci(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so Fibonacci nao");
    }
    printf("\n");
}

int tbcFibonacciChan(int *a, int n, double *tbc) {
    long long sum = 0;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (laFibonacci(a[i]) && a[i] % 2 == 0) {
            sum += a[i];
            count++;
        }
    }
    if (count == 0) {
        return 0;
    }
    *tbc = (double)sum / count;
    return 1;
}
