#include <iostream>
#include <string>
#include "KiemChungVien.h"
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Khởi tạo giá trị mặc định cho KiemChungVien. Gán soLoiPhatHien = 0, các thuộc tính của lớp cha NhanVien được gán thủ công thành chuỗi rỗng và giá trị 0.
 */
KiemChungVien::KiemChungVien()
{
    maNhanVien = "";
    hoVaTen = "";
    tuoi = 0;
    soDienThoai = "";
    email = "";
    luongCoBan = 0;
    soLoiPhatHien = 0;
}

/*
 * Input: Không có
 * Output: Không có
 * Hướng giải quyết (Logic): Hủy đối tượng KiemChungVien, dọn dẹp tài nguyên.
 */
KiemChungVien::~KiemChungVien()
{
}

/*
 * Input: Dữ liệu nhập từ bàn phím cho các thuộc tính.
 * Output: Không có
 * Hướng giải quyết (Logic): Gọi phương thức NhapThongTin() của lớp cha (NhanVien) để nhập các thông tin chung, sau đó nhập thêm thuộc tính riêng (soLoiPhatHien).
 */
void KiemChungVien::NhapThongTin()
{
    NhanVien::NhapThongTin();
    cin >> soLoiPhatHien;
}

/*
 * Input: Không có
 * Output: Thông tin của kiểm chứng viên in ra màn hình.
 * Hướng giải quyết (Logic): In tiền tố định danh, gọi XuatThongTin() của lớp cha, sau đó in thêm số lỗi phát hiện và tổng lương (qua hàm tinhLuong()).
 */
void KiemChungVien::XuatThongTin()
{
    cout << "Kiem Chung Vien | ";
    NhanVien::XuatThongTin();
    cout << " | Phat hien loi: " << soLoiPhatHien  << " loi | " << tinhLuong() << "\n"; 
}

/*
 * Input: Không có
 * Output: Mức lương tổng cộng (kiểu double).
 * Hướng giải quyết (Logic): Tính và trả về lương theo công thức: Lương cơ bản + 50000 * số lỗi phát hiện.
 */
double KiemChungVien::tinhLuong()
{
    return luongCoBan + 50000 * soLoiPhatHien;
}

/*
 * Input: Không có
 * Output: Trả về số nguyên 2.
 * Hướng giải quyết (Logic): Trả về mã số 2 để hệ thống nhận diện đây là đối tượng thuộc lớp KiemChungVien.
 */
int KiemChungVien::getType()
{
    return 2;
}
