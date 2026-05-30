#include <iostream>
#include <string>
#include "LapTrinhVien.h"
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Khởi tạo giá trị mặc định cho LapTrinhVien. Gán soGioOvertime = 0, các thuộc tính của lớp cha NhanVien được gán thủ công thành chuỗi rỗng và 0.
 */
LapTrinhVien::LapTrinhVien()
{
    maNhanVien = "";
    hoVaTen = "";
    tuoi = 0;
    soDienThoai = "";
    email = "";
    luongCoBan = 0;
    soGioOvertime = 0;
}

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Hủy đối tượng LapTrinhVien, dọn dẹp tài nguyên.
 */
LapTrinhVien::~LapTrinhVien()
{
}

/*
 * Input: Dữ liệu nhập từ bàn phím cho các thuộc tính.
 * Output: Không có
 * Hướng giải quyết (Logic): Gọi phương thức NhapThongTin() của lớp cha (NhanVien) để nhập thông tin chung, sau đó nhập thêm thuộc tính riêng (soGioOvertime).
 */
void LapTrinhVien::NhapThongTin()
{
    NhanVien::NhapThongTin();
    cin >> soGioOvertime;
}

/*
 * Input: Không có
 * Output: Thông tin của lập trình viên in ra màn hình.
 * Hướng giải quyết (Logic): In tiền tố định danh, gọi XuatThongTin() của lớp cha, sau đó in thêm số giờ làm thêm và tổng lương (qua hàm tinhLuong()).
 */
void LapTrinhVien::XuatThongTin()
{
    cout << "Lap trinh vien | ";
    NhanVien::XuatThongTin();
    cout << " | Overtime: " << soGioOvertime  << "h | " << tinhLuong() << "\n"; 
}

/*
 * Input: Không có
 * Output: Mức lương tổng cộng (kiểu double).
 * Hướng giải quyết (Logic): Tính và trả về lương theo công thức: Lương cơ bản + 200000 * số giờ làm thêm (overtime).
 */
double LapTrinhVien::tinhLuong()
{
    return luongCoBan + 200000 * soGioOvertime;
}

/*
 * Input: Không có
 * Output: Trả về số nguyên 1.
 * Hướng giải quyết (Logic): Trả về mã số 1 để hệ thống nhận diện đây là đối tượng thuộc lớp LapTrinhVien.
 */
int LapTrinhVien::getType()
{
    return 1;
}