#include "SinhVien.h"
#include <iostream>
#include <string>
using namespace std;

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Khởi tạo giá trị mặc định cho đối tượng SinhVien.
 */
SinhVien::SinhVien()
{
    MSSV = "";
    hoTen = "";
    diaChi = "";
    tongSoTinChi = 0;
    diemTrungBinh = 0.0;
}

/*
 * Input: mã (string), tên (string), địa chỉ (string), tín chỉ (int), điểm trung bình (float)
 * Output: Không
 * Hướng giải quyết: Gán các giá trị tham số đầu vào cho các thuộc tính của đối tượng SinhVien.
 */
SinhVien::SinhVien(string ma, string name, string address, int tc, float dtb)
{
    MSSV = ma;
    hoTen = name;
    diaChi = address;
    tongSoTinChi = tc;
    diemTrungBinh =  dtb;
}

/*
 * Input: Đối tượng SinhVien khác (const SinhVien&)
 * Output: Không
 * Hướng giải quyết: Sao chép các thuộc tính từ đối tượng other sang đối tượng hiện tại.
 */
SinhVien::SinhVien(const SinhVien& other)
{
    MSSV = other.MSSV;
    hoTen = other.hoTen;
    diaChi = other.diaChi;
    tongSoTinChi = other.tongSoTinChi;
    diemTrungBinh = other.diemTrungBinh;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Hủy đối tượng SinhVien.
 */
SinhVien::~SinhVien()
{
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Yêu cầu người dùng nhập các thông tin cơ bản của sinh viên từ bàn phím.
 */
void SinhVien::NhapThongTin()
{
    cout << "Nhap MSSV: "; cin >> MSSV; cin.ignore();
    cout << "Nhap ho va ten: "; getline(cin,hoTen);
    cout << "Nhap dia chi: "; getline(cin,diaChi);
    cout << "Nhap tong so tin chi: "; cin >> tongSoTinChi;
    cout << "Nhap diem trung binh: "; cin >> diemTrungBinh;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: In các thông tin cơ bản của sinh viên ra màn hình.
 */
void SinhVien::XuatThongTin()
{
    cout << MSSV << " | " << hoTen << " | " << diaChi << " | " << tongSoTinChi << "tc | DTB: " << diemTrungBinh; 
}