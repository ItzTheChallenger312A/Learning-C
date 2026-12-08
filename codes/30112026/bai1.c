#include <stdio.h>

// Loai bo ky tu xuong dong (\r, \n) o cuoi xau
void xoaXuongDong(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p == '\n' || *p == '\r') {
            *p = '\0';
            break;
        }
        p++;
    }
}

// Tinh do dai xau bang con tro
int tinhDoDai(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (int)(p - s);
}

// Kiem tra ky tu co phai nguyen am khong (phan biet hoa/thuong)
int laNguyenAm(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

// Kiem tra ky tu co phai nguyen am viet hoa khong
int laNguyenAmHoa(char c) {
    return (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

// Dem va in danh sach cac nguyen am co trong xau
void demVaInNguyenAm(const char *s) {
    const char *p = s;
    int tongNguyenAm = 0;
    int soNguyenAmHoa = 0;
    int soNguyenAmThuong = 0;

    // Dem truoc de thong ke tong, so chu hoa, so chu thuong
    while (*p != '\0') {
        if (laNguyenAm(*p)) {
            tongNguyenAm++;
            if (laNguyenAmHoa(*p)) {
                soNguyenAmHoa++;
            } else {
                soNguyenAmThuong++;
            }
        }
        p++;
    }

    printf("So nguyen am: %d (chu hoa: %d, chu thuong: %d)\n",
           tongNguyenAm, soNguyenAmHoa, soNguyenAmThuong);

    printf("Danh sach cac nguyen am: ");
    if (tongNguyenAm == 0) {
        printf("(khong co)\n");
        return;
    }

    p = s;
    while (*p != '\0') {
        if (laNguyenAm(*p)) {
            printf("%c ", *p);
        }
        p++;
    }
    printf("\n");
}

int main(void) {
    char xau[1000];

    printf("Nhap vao mot xau: ");
    if (fgets(xau, sizeof(xau), stdin) == NULL) {
        printf("Loi nhap du lieu.\n");
        return 1;
    }

    xoaXuongDong(xau);

    int doDai = tinhDoDai(xau);
    printf("Do dai xau: %d\n", doDai);
    demVaInNguyenAm(xau);

    return 0;
}
