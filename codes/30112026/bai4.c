#include <stdio.h>
#include <stdlib.h>

#define MAX_EMAIL_LEN 100
#define BUFFER_SIZE 105

int tinhDoDai(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (int)(p - s);
}

// Loai bo ky tu xuong dong va tra ve 1 neu dong nhap dai hon buffer
int xoaXuongDongVaKiemTraTran(char *s) {
    char *p = s;
    int timThayXuongDong = 0;

    while (*p != '\0') {
        if (*p == '\n') {
            *p = '\0';
            timThayXuongDong = 1;
            break;
        }
        if (*p == '\r') {
            *p = '\0';
        }
        p++;
    }

    if (!timThayXuongDong && (int)(p - s) == BUFFER_SIZE - 1) {
        return 1;
    }
    return 0;
}

void xoaBoDemNhap(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

const char *timKyTu(const char *s, char c) {
    const char *p = s;
    while (*p != '\0') {
        if (*p == c) {
            return p;
        }
        p++;
    }
    return NULL;
}

// Kiem tra dinh dang email hop le: username@domain.com, toi da 100 ky tu
int kiemTraEmailHopLe(const char *email) {
    int len = tinhDoDai(email);
    if (len == 0 || len > MAX_EMAIL_LEN) {
        return 0;
    }

    const char *p = email;
    while (*p != '\0') {
        if (*p == ' ' || *p == '\t') {
            return 0;
        }
        p++;
    }

    const char *at = timKyTu(email, '@');
    if (at == NULL || at == email || *(at + 1) == '\0') {
        return 0;
    }

    // Khong duoc co nhieu hon 1 ky tu '@'
    if (timKyTu(at + 1, '@') != NULL) {
        return 0;
    }

    const char *domain = at + 1;
    const char *dot = timKyTu(domain, '.');
    if (dot == NULL || dot == domain) {
        return 0;
    }

    int domainLen = tinhDoDai(domain);
    if (*(domain + domainLen - 1) == '.') {
        return 0;
    }

    // Khong chua hai dau '.' lien tiep trong domain
    const char *d = domain;
    while (*(d + 1) != '\0') {
        if (*d == '.' && *(d + 1) == '.') {
            return 0;
        }
        d++;
    }

    return 1;
}

// Trich xuat ten mien bang cach tro thang vao chuoi email goc (khong cap phat moi)
const char *trichXuatTenMien(const char *email) {
    const char *at = timKyTu(email, '@');
    if (at == NULL) {
        return NULL;
    }
    return at + 1;
}

// Trich xuat username sang vung nho dong doc lap co kich thuoc vua khit (userLen + 1)
char *trichXuatTenNguoiDung(const char *email) {
    const char *at = timKyTu(email, '@');
    if (at == NULL) {
        return NULL;
    }

    int userLen = (int)(at - email);
    char *username = (char *)malloc((size_t)(userLen + 1) * sizeof(char));
    if (username == NULL) {
        return NULL;
    }

    const char *src = email;
    char *dst = username;
    while (src < at) {
        *dst = *src;
        dst++;
        src++;
    }
    *dst = '\0';

    return username;
}

// Cap phat lai vung nho de chen them tien to vao truoc username
char *themTienToUsername(char *username, const char *prefix) {
    if (username == NULL || prefix == NULL) {
        return NULL;
    }

    int userLen = tinhDoDai(username);
    int prefixLen = tinhDoDai(prefix);

    char *newPtr = (char *)realloc(username, (size_t)(userLen + prefixLen + 1) * sizeof(char));
    if (newPtr == NULL) {
        return NULL;
    }

    // Dich phan username cu (gom ca '\0') sang phai prefixLen vi tri
    for (int i = userLen; i >= 0; i--) {
        *(newPtr + i + prefixLen) = *(newPtr + i);
    }

    // Chen prefix vao dau chuoi
    for (int i = 0; i < prefixLen; i++) {
        *(newPtr + i) = *(prefix + i);
    }

    return newPtr;
}

int main(void) {
    char email[BUFFER_SIZE];

    while (1) {
        printf("Nhap dia chi email (toi da 100 ky tu, dang username@domain.com): ");
        if (fgets(email, sizeof(email), stdin) == NULL) {
            printf("Loi nhap du lieu.\n");
            return 1;
        }

        int biTran = xoaXuongDongVaKiemTraTran(email);
        if (biTran) {
            xoaBoDemNhap();
            printf("Email vuot qua do dai cho phep (%d ky tu). Vui long nhap lai.\n", MAX_EMAIL_LEN);
            continue;
        }

        if (kiemTraEmailHopLe(email)) {
            break;
        }

        printf("Email khong hop le. Vui long nhap lai.\n");
    }

    const char *domain = trichXuatTenMien(email);
    char *username = trichXuatTenNguoiDung(email);
    if (username == NULL) {
        printf("Khong du bo nho de cap phat cho username.\n");
        return 1;
    }

    printf("ten mien: %s; ten nguoi dung: %s\n", domain, username);

    char *usernameMoi = themTienToUsername(username, "PKA");
    if (usernameMoi == NULL) {
        printf("Khong du bo nho de mo rong username.\n");
        free(username);
        return 1;
    }
    username = usernameMoi;

    printf("\nSau khi them 'PKA' vao truoc username:\n");
    printf("Email goc:      %s\n", email);
    printf("Ten mien:       %s\n", domain);
    printf("Ten nguoi dung: %s\n", username);

    // Chi free con tro duoc cap phat dong (username).
    // Khong goi free(domain) vi domain tro vao mang tinh email.
    free(username);
    username = NULL;

    return 0;
}
