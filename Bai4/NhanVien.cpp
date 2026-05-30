#include <iostream>
#include <string>
#include "NhanVien.h"
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Khởi tạo các giá trị mặc định cho đối tượng NhanVien (chuỗi rỗng cho kiểu string, 0 cho kiểu số).
 */
NhanVien::NhanVien()
{
    maNhanVien = "";
    hoVaTen = "";
    tuoi = 0;
    soDienThoai = "";
    email = "";
    luongCoBan = 0;
}

/*
 * Input: ma (mã nhân viên), ten (họ và tên), t (tuổi), sdt (số điện thoại), mail (email), luong (lương cơ bản)
 * Output: Không có
 * Hướng giải quyết (Logic): Gán các giá trị tham số truyền vào cho các thuộc tính tương ứng của đối tượng.
 */
NhanVien::NhanVien(string ma, string ten, int t, string sdt, string mail, double luong)
{
    maNhanVien = ma;
    hoVaTen = ten;
    tuoi = t;
    soDienThoai = sdt;
    email = mail;
    luongCoBan = luong;
}

/*
 * Input: other (đối tượng NhanVien cần sao chép)
 * Output: Không có
 * Hướng giải quyết (Logic): Sao chép giá trị các thuộc tính từ đối tượng 'other' sang đối tượng hiện tại.
 */
NhanVien::NhanVien(const NhanVien& other)
{
    maNhanVien = other.maNhanVien;
    hoVaTen = other.hoVaTen;
    tuoi = other.tuoi;
    soDienThoai = other.soDienThoai;
    email = other.email;
    luongCoBan = other.luongCoBan;
}

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Hủy đối tượng NhanVien, dọn dẹp bộ nhớ hoặc tài nguyên (nếu có cấp phát động).
 */
NhanVien::~NhanVien()
{
}

/*
 * Input: Nhập dữ liệu từ bàn phím cho các thuộc tính (mã nhân viên, họ và tên, tuổi, số điện thoại, email, lương cơ bản)
 * Output: Không có
 * Hướng giải quyết (Logic): Sử dụng cin và getline để đọc dữ liệu từ luồng vào chuẩn. Dùng cin.ignore() để xóa bộ đệm nhằm tránh trôi lệnh khi đọc chuỗi.
 */
void NhanVien::NhapThongTin()
{
    cin >> maNhanVien;
    cin.ignore();
    getline(cin,hoVaTen);
    cin >> tuoi >> soDienThoai >> email >> luongCoBan;
}

/*
 * Input: Không có
 * Output: In thông tin cơ bản của nhân viên ra màn hình
 * Hướng giải quyết (Logic): Sử dụng cout để hiển thị mã nhân viên, họ và tên, tuổi, số điện thoại, email theo định dạng phân cách bằng ký tự '|'.
 */
void NhanVien::XuatThongTin()
{
    cout << maNhanVien
         << " | " << hoVaTen
         << " | " << tuoi
         << " | " << soDienThoai
         << " | " << email;
}