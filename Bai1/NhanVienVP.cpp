#include "NhanVienVP.h"
#include <iostream>
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Logic: Khởi tạo giá trị mặc định cho đối tượng NhanVienVP. Lương được tính dựa trên số ngày làm việc * 100000.
 */
NhanVienVP::NhanVienVP()
{
    hoTen = " ";
    ngaySinh = Date();
    soNgayLamViec = 0;
    luong = 100000 * soNgayLamViec;
}

/*
 * Input: name (string) - họ tên, date (Date) - ngày sinh, soNgay (int) - số ngày làm việc
 * Output: Không có
 * Logic: Gán các giá trị truyền vào cho các thuộc tính của đối tượng. Tính tiền lương (luong = soNgay * 100000).
 */
NhanVienVP::NhanVienVP(string name, Date date, int soNgay)
{
    hoTen = name;
    ngaySinh = date;
    soNgayLamViec = soNgay;
    luong = 100000 * soNgayLamViec;
}

/*
 * Input: other (const NhanVienVP&) - đối tượng NhanVienVP khác cần copy
 * Output: Không có
 * Logic: Sao chép các thuộc tính họ tên, ngày sinh, số ngày làm việc và lương từ đối tượng other sang đối tượng hiện tại
 */
NhanVienVP::NhanVienVP(const NhanVienVP& other)
{
    hoTen = other.hoTen;
    ngaySinh = other.ngaySinh;
    soNgayLamViec = other.soNgayLamViec;
    luong = other.luong;
}

/*
 * Input: Thông tin chung (họ tên, ngày sinh) và số ngày làm việc (int) từ bàn phím
 * Output: Không có
 * Logic: Gọi hàm NhapThongTin() của lớp cha NhanVien. Sau đó yêu cầu nhập số ngày làm việc và cập nhật lại mức lương.
 */
void NhanVienVP::NhapThongTin()
{
    cout << "Nhap thong tin cho nhan vien VP: \n";
    NhanVien::NhapThongTin();
    cout << "\nNhap so ngay lam viec: ";
    cin >> soNgayLamViec;
    luong = soNgayLamViec * 100000;
}

/*
 * Input: Không có
 * Output: In ra màn hình thông tin chi tiết của nhân viên văn phòng
 * Logic: In ra tiền tố định danh "Nhan vien VP | " sau đó gọi hàm XuatThongTin() của lớp cha NhanVien.
 */
void NhanVienVP::XuatThongTin()
{
    cout << "Nhan vien VP | ";
    NhanVien::XuatThongTin();
}