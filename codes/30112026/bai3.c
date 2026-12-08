#include <stdio.h>

#define MAX_LEN 1000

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

int laKhoangTrang(char c) {
    return (c == ' ' || c == '\t');
}

char chuyenThuong(char c) {
    if (c >= 'A' && c <= 'Z') {
        return (char)(c + ('a' - 'A'));
    }
    return c;
}

char chuyenHoa(char c) {
    if (c >= 'a' && c <= 'z') {
        return (char)(c - ('a' - 'A'));
    }
    return c;
}

int tinhDoDai(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (int)(p - s);
}

// Xoa khoang trang dau/cuoi va thu gon khoang trang giua cac tu ve 1 dau cach
void xoaKhoangTrangThua(char *s) {
    const char *src = s;
    char *dst = s;
    int dangChoKhoangTrang = 0;

    while (*src != '\0' && laKhoangTrang(*src)) {
        src++;
    }

    while (*src != '\0') {
        if (laKhoangTrang(*src)) {
            dangChoKhoangTrang = 1;
        } else {
            if (dangChoKhoangTrang) {
                *dst = ' ';
                dst++;
                dangChoKhoangTrang = 0;
            }
            *dst = *src;
            dst++;
        }
        src++;
    }

    *dst = '\0';
}

// Chi viet hoa chu cai dau xau, cac chu cai khac viet thuong
void chuanHoaChuHoaThuong(char *s) {
    if (*s == '\0') {
        return;
    }

    char *p = s;
    while (*p != '\0') {
        *p = chuyenThuong(*p);
        p++;
    }

    *s = chuyenHoa(*s);
}

// Dam bao xau ket thuc bang dung 1 dau '.'
void chuanHoaDauChamCuoi(char *s, int maxLen) {
    int len = tinhDoDai(s);
    if (len == 0) {
        return;
    }

    char *end = s + len;

    // Xoa het cac dau '.' va khoang trang du thua o cuoi cau
    while (end > s && (*(end - 1) == '.' || *(end - 1) == ' ')) {
        end--;
    }
    *end = '\0';

    if (end == s) {
        return;
    }

    if ((int)(end - s) < maxLen - 1) {
        *end = '.';
        end++;
        *end = '\0';
    }
}

void chuanHoaChuoi(char *s, int maxLen) {
    xoaKhoangTrangThua(s);
    chuanHoaChuHoaThuong(s);
    chuanHoaDauChamCuoi(s, maxLen);
}

int main(void) {
    char xau[MAX_LEN];

    printf("Nhap vao mot xau can chuan hoa: ");
    if (fgets(xau, sizeof(xau), stdin) == NULL) {
        printf("Loi nhap du lieu.\n");
        return 1;
    }

    xoaXuongDong(xau);
    chuanHoaChuoi(xau, MAX_LEN);

    printf("Xau sau khi chuan hoa: \"%s\"\n", xau);

    return 0;
}
