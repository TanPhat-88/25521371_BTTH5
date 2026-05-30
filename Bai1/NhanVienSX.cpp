#include "NhanVienSX.h"
#include <iostream>
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Logic: Khởi tạo đối tượng NhanVienSX với các giá trị mặc định. Lương được tính dựa trên lương cơ bản và số sản phẩm.
 */
NhanVienSX::NhanVienSX()
{
    hoTen = " ";
    ngaySinh = Date();
    luongCoBan = 0;
    soSanPham = 0;
    luong = luongCoBan + 5000 * soSanPham;
}

/*
 * Input: name (string) - họ tên, date (Date) - ngày sinh, lcb (double) - lương cơ bản, sp (int) - số sản phẩm
 * Output: Không có
 * Logic: Gán các giá trị truyền vào cho các thuộc tính tương ứng và tính toán thuộc tính lương (luong = luongCoBan + 5000 * soSanPham)
 */
NhanVienSX::NhanVienSX(string name, Date date, double lcb, int sp)
{
    hoTen = name;
    ngaySinh = date;
    luongCoBan = lcb;
    soSanPham =  sp;
    luong = luongCoBan + 5000 * soSanPham;
}

/*
 * Input: other (const NhanVienSX&) - đối tượng NhanVienSX cần copy
 * Output: Không có
 * Logic: Sao chép toàn bộ thuộc tính từ other sang đối tượng hiện tại
 */
NhanVienSX::NhanVienSX(const NhanVienSX& other)
{
    hoTen = other.hoTen;
    ngaySinh = other.ngaySinh;
    luongCoBan = other.luongCoBan;
    soSanPham = other.soSanPham;
    luong = other.luong;
}

/*
 * Input: Thông tin nhân viên (họ tên, ngày sinh), lương cơ bản (double) và số sản phẩm (int) từ bàn phím
 * Output: Không có
 * Logic: Gọi hàm NhapThongTin() từ lớp cha NhanVien. Sau đó tiếp tục nhập và gán lương cơ bản, số sản phẩm. Tính lương cuối cùng.
 */
void NhanVienSX::NhapThongTin()
{
    cout << "Nhap thong tin cho nhan vien SX: \n";
    NhanVien::NhapThongTin();
    cout << "\nNhap luong co ban: ";
    cin >> luongCoBan;
    cout << "Nhap so san pham: ";
    cin >> soSanPham;
    luong = luongCoBan + 5000 * soSanPham;
}

/*
 * Input: Không có
 * Output: In ra màn hình thông tin chi tiết của nhân viên sản xuất
 * Logic: In ra tiền tố định danh "Nhan vien SX | " rồi gọi hàm XuatThongTin() của lớp cha NhanVien để tái sử dụng code hiển thị thông tin chung.
 */
void NhanVienSX::XuatThongTin()
{
    cout << "Nhan vien SX | ";
    NhanVien::XuatThongTin();
}