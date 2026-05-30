#include "DaiHoc.h"
#include <iostream>
#include <string>
using namespace std;

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Khởi tạo giá trị mặc định cho đối tượng DaiHoc.
 */
DaiHoc::DaiHoc()
{
    MSSV = "";
    hoTen = "";
    diaChi = "";
    tongSoTinChi = 0;
    diemTrungBinh = 0.0;
    tenLuanVan = "";
    diemLuanVan = 0.0;
}

/*
 * Input: mã (string), tên (string), địa chỉ (string), tín chỉ (int), điểm trung bình (float), tên luận văn (string), điểm luận văn (float)
 * Output: Không
 * Hướng giải quyết: Gán các giá trị tham số đầu vào cho các thuộc tính của đối tượng DaiHoc.
 */
DaiHoc::DaiHoc(string ma,string ten,string dc, int tc, float dtb,string lv, float dlv)
{
    MSSV = ma;
    hoTen = ten;
    diaChi = dc;
    tongSoTinChi = tc;
    diemTrungBinh = dtb;
    tenLuanVan = lv;
    diemLuanVan = dlv;
}

/*
 * Input: Đối tượng DaiHoc khác (const DaiHoc&)
 * Output: Không
 * Hướng giải quyết: Sao chép các thuộc tính từ đối tượng other sang đối tượng hiện tại.
 */
DaiHoc::DaiHoc(const DaiHoc& other)
{
    MSSV = other.MSSV;
    hoTen = other.hoTen;
    diaChi = other.diaChi;
    tongSoTinChi = other.tongSoTinChi;
    diemTrungBinh = other.diemTrungBinh;
    tenLuanVan = other.tenLuanVan;
    diemLuanVan = other.diemLuanVan;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Hủy đối tượng DaiHoc.
 */
DaiHoc::~DaiHoc()
{
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Gọi hàm nhập của lớp cha (SinhVien) để nhập thông tin cơ bản, sau đó yêu cầu nhập thêm tên luận văn và điểm luận văn.
 */
void DaiHoc::NhapThongTin()
{
    cout << "NHAP THONG TIN SINH VIEN DAI HOC:\n";
    SinhVien::NhapThongTin();
    cout << "Nhap ten luan van: ";
    cin.ignore();
    getline(cin,tenLuanVan);
    cout << "Nhap diem luan van: ";
    cin >> diemLuanVan;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Gọi hàm xuất của lớp cha (SinhVien) và in thêm thông tin tên luận văn và điểm luận văn ra màn hình.
 */
void DaiHoc::XuatThongTin()
{
    cout << "He dai hoc | ";
    SinhVien::XuatThongTin();
    cout << " | Ten luan van: " << tenLuanVan << " | Diem LV: " << diemLuanVan << "\n";
}

/*
 * Input: Không
 * Output: Trả về true nếu đủ điều kiện, ngược lại false (bool).
 * Hướng giải quyết: Kiểm tra điều kiện tốt nghiệp của hệ Đại học: tổng số tín chỉ >= 170, điểm trung bình >= 5, điểm luận văn >= 5.
 */
bool DaiHoc::XetTotNghiep()
{
    return (tongSoTinChi >= 170 && diemTrungBinh >= 5 && diemLuanVan >= 5);
}

/*
 * Input: Không
 * Output: Trả về 2 (int).
 * Hướng giải quyết: Trả về hằng số 2 để phân biệt sinh viên hệ Đại học trong danh sách.
 */
int DaiHoc::getType()
{
    return 2;
}