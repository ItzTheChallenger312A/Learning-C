Trước đó ở Section 9 chúng ta đã lướt qua khái niệm cơ bản về `struct`. Để giúp bạn làm chủ hoàn toàn kiểu dữ liệu cấu trúc này (đặc biệt để chuẩn bị làm Mini Project Quản lý Sinh viên hoặc học Danh sách liên kết sau này), dưới đây là phần học **chuyên sâu và thực chiến về `struct`**: từ mảng cấu trúc, lồng cấu trúc cho đến truyền `struct` vào hàm.

  

## 1. Khái niệm then chốt

- **Mảng cấu trúc (Array of Structs):** Lưu trữ danh sách nhiều đối tượng cùng lúc (ví dụ: 50 sinh viên, 100 sản phẩm). Mỗi phần tử `ds[i]` là một biến `struct` hoàn chỉnh.
    
- **Cấu trúc lồng nhau (Nested Struct):** Một thành viên bên trong `struct` này lại là một `struct` khác (ví dụ: `SinhVien` chứa thành viên `ngay_sinh` có kiểu `struct Date`).
    
- **Truyền `struct` vào hàm:**
    
    - **Truyền tham trị (`void in_sv(SinhVien sv)`):** Sao chép toàn bộ dữ liệu của `sv`. Dùng khi chỉ cần **đọc/in** dữ liệu (nếu `struct` lớn sẽ tốn RAM sao chép).
        
    - **Truyền con trỏ (`void nhap_sv(SinhVien *sv)`):** Truyền địa chỉ ô nhớ (chỉ tốn 8 bytes). Bắt buộc dùng khi muốn **nhập mới hoặc chỉnh sửa** trực tiếp dữ liệu bên trong `struct`. Dùng toán tử mũi tên `->` để truy cập.
        

## 2. Ví dụ minh họa & Giải thích

Chương trình mẫu kết hợp đầy đủ: **Nested Struct + Mảng Struct + Truyền Con trỏ vào hàm**.

  

C

```c
#include <stdio.h>
#include <string.h>

// 1. Struct con: Ngày tháng năm
typedef struct {
    int ngay;
    int thang;
    int nam;
} Date;

// 2. Struct cha lồng Struct con
typedef struct {
    char ma_sv[15];
    char ho_ten[50];
    Date ngay_sinh; // Struct lồng nhau
    float gpa;
} SinhVien;

// Hàm nhập 1 sinh viên (Dùng con trỏ để thay đổi dữ liệu gốc)
void nhap_1_sv(SinhVien *sv) {
    printf("Nhap Ma SV: ");
    fgets(sv->ma_sv, sizeof(sv->ma_sv), stdin);
    sv->ma_sv[strcspn(sv->ma_sv, "\n")] = '\0'; // Xóa '\n' thừa

    printf("Nhap Ho ten: ");
    fgets(sv->ho_ten, sizeof(sv->ho_ten), stdin);
    sv->ho_ten[strcspn(sv->ho_ten, "\n")] = '\0';

    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv->ngay_sinh.ngay, &sv->ngay_sinh.thang, &sv->ngay_sinh.nam);

    printf("Nhap GPA: ");
    scanf("%f", &sv->gpa);
    
    // Xóa bộ đệm phím '\n' sau scanf để không trôi lệnh fgets ở lần nhập sau
    while (getchar() != '\n'); 
}

// Hàm in thông tin 1 sinh viên (Truyền tham trị vì chỉ đọc)
void in_1_sv(SinhVien sv) {
    printf("%-10s | %-20s | %02d/%02d/%04d | %.2f\n",
           sv.ma_sv, sv.ho_ten,
           sv.ngay_sinh.ngay, sv.ngay_sinh.thang, sv.ngay_sinh.nam,
           sv.gpa);
}

int main() {
    int n = 2;
    SinhVien danh_sach[50]; // Mảng cấu trúc tối đa 50 sinh viên

    // Nhập danh sách
    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap thong tin sinh vien thu %d ---\n", i + 1);
        nhap_1_sv(&danh_sach[i]); // Truyền địa chỉ từng phần tử
    }

    // Xuất danh sách dạng bảng
    printf("\n%-10s | %-20s | %-10s | %-5s\n", "Ma SV", "Ho Ten", "Ngay Sinh", "GPA");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        in_1_sv(danh_sach[i]);
    }

    return 0;
}
```

## 3. Lưu ý & Lỗi thường gặp

- **Trôi lệnh `fgets` sau khi dùng `scanf`:** Khi nhập số bằng `scanf("%f", &sv->gpa)`, ký tự Enter (`\n`) vẫn nằm lại trong bộ đệm bàn phím. Ở vòng lặp tiếp theo, `fgets` sẽ đọc ngay ký tự `\n` đó và bỏ qua việc nhập tên. Luôn thêm `while (getchar() != '\n');` sau `scanf` nếu phía sau có nhập chuỗi.
    
- **Nhầm dấu `.` và `->` trong Struct lồng nhau:**
    
    - Nếu `sv` là con trỏ (`SinhVien *sv`), nhưng `ngay_sinh` bên trong nó là biến thường, bạn viết: `sv->ngay_sinh.ngay` (dùng `->` cho `sv`, sau đó dùng `.` cho `ngay_sinh`).
        
- **So sánh 2 biến `struct` bằng `==`:** C không cho phép viết `if (sv1 == sv2)`. Bạn phải so sánh từng thành viên bên trong (ví dụ: `strcmp(sv1.ma_sv, sv2.ma_sv) == 0`).
    
- **Phép gán 2 biến `struct`:** Khác với so sánh, C **cho phép** gán trực tiếp 2 biến cùng kiểu `struct` bằng dấu `=` (ví dụ: `sv2 = sv1;`). Toàn bộ dữ liệu (kể cả mảng `char` bên trong) sẽ được sao chép sang `sv2` — rất tiện khi viết thuật toán sắp xếp mảng `struct`.
    

## 4. Bài tập thực hành

Dựa trên cấu trúc `SinhVien` ở trên, bạn hãy thử viết thêm 2 hàm sau:

1. **Tìm kiếm theo Mã SV:** Viết hàm `tim_theo_ma(SinhVien ds[], int n, char ma_can_tim[])` duyệt qua mảng `ds`, nếu tìm thấy sinh viên có mã trùng khớp thì gọi `in_1_sv`, ngược lại báo `"Khong tim thay"`.
    
2. **Sắp xếp giảm dần theo GPA:** Viết hàm `sap_xep_gpa(SinhVien ds[], int n)` dùng 2 vòng lặp lồng nhau và một biến phụ `SinhVien temp;` để hoán đổi vị trí các sinh viên sao cho người có GPA cao nhất đứng đầu danh sách.