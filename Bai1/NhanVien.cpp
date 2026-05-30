#include <iostream>
#include <string>
#include "NhanVien.h"
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Logic: Khởi tạo giá trị mặc định cho đối tượng NhanVien với tên rỗng, ngày sinh mặc định và lương bằng 0
 */
NhanVien::NhanVien()
{
    hoTen = " ";
    ngaySinh = Date();
    luong = 0;
}

/*
 * Input: name (string) - họ tên, date (Date) - ngày sinh, l (double) - mức lương
 * Output: Không có
 * Logic: Gán các giá trị tham số truyền vào cho các thuộc tính tương ứng của đối tượng NhanVien
 */
NhanVien::NhanVien(string name, Date date, double l)
{
    hoTen = name;
    ngaySinh = date;
    luong = l;
}

/*
 * Input: other (const NhanVien&) - đối tượng NhanVien khác cần copy
 * Output: Không có
 * Logic: Sao chép các thuộc tính hoTen, ngaySinh, luong từ đối tượng other sang đối tượng hiện tại
 */
NhanVien::NhanVien(const NhanVien& other)
{
    hoTen = other.hoTen;
    ngaySinh = other.ngaySinh;
    luong = other.luong;
}

/*
 * Input: Người dùng nhập vào họ tên (string) và ngày/tháng/năm sinh từ bàn phím
 * Output: Không có
 * Logic: Sử dụng hàm getline() để lấy chuỗi họ tên có khoảng trắng và gọi hàm NhapNgayThangNam() của đối tượng ngaySinh
 */
void NhanVien::NhapThongTin()
{
    cout << "Nhap ho va ten: ";
    getline(cin,hoTen);
    cout << "Nhap ngay/thang/nam sinh: ";
    ngaySinh.NhapNgayThangNam();
}

/*
 * Input: Không có
 * Output: In ra màn hình họ tên, ngày sinh và lương của nhân viên
 * Logic: Lấy từng thuộc tính ra và in kèm ký tự phân cách " | "
 */
void NhanVien::XuatThongTin()
{
    cout << hoTen << " | "; 
    ngaySinh.XuatNgayThangNam(); 
    cout << " | " << luong;
}

/*
 * Input: Không có
 * Output: Trả về lương của nhân viên (double)
 * Logic: Hàm getter trả về giá trị thuộc tính luong
 */
double NhanVien::getLuong()
{
    return luong;
}

/*
 * Input: Không có
 * Output: Trả về giá trị tuổi theo quy chuẩn số (long long) dựa trên ngày tháng năm sinh
 * Logic: Tính giá trị yyyymmdd bằng công thức năm*10000 + tháng*100 + ngày. Giá trị này càng nhỏ thì tuổi thực tế càng cao.
 */
long long NhanVien::getAgeValue()
{
    return ngaySinh.getNam()*10000 + ngaySinh.getThang()*100 + ngaySinh.getNgay();
}