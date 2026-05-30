#include "CaoDang.h"
#include <iostream>
#include <string>
using namespace std;

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Khởi tạo giá trị mặc định cho đối tượng CaoDang.
 */
CaoDang::CaoDang()
{
    MSSV = "";
    hoTen = "";
    diaChi = "";
    tongSoTinChi = 0;
    diemTrungBinh = 0.0;
    diemTotNghiep = 0.0;
}

/*
 * Input: mã (string), tên (string), địa chỉ (string), tín chỉ (int), điểm trung bình (float), điểm tốt nghiệp (float)
 * Output: Không
 * Hướng giải quyết: Gán các giá trị tham số đầu vào cho các thuộc tính của đối tượng CaoDang.
 */
CaoDang::CaoDang(string ma, string name, string address, int tc, float dtb, float dtn)
{
    MSSV = ma;
    hoTen = name;
    diaChi = address;
    tongSoTinChi = tc;
    diemTrungBinh = dtb;
    diemTotNghiep = dtn;
}

/*
 * Input: Đối tượng CaoDang khác (const CaoDang&)
 * Output: Không
 * Hướng giải quyết: Sao chép các thuộc tính từ đối tượng other sang đối tượng hiện tại.
 */
CaoDang::CaoDang(const CaoDang& other)
{
    MSSV = other.MSSV;
    hoTen = other.hoTen;
    diaChi = other.diaChi;
    tongSoTinChi = other.tongSoTinChi;
    diemTrungBinh = other.diemTrungBinh;
    diemTotNghiep = other.diemTotNghiep;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Hủy đối tượng CaoDang.
 */
CaoDang::~CaoDang()
{
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Gọi hàm nhập của lớp cha (SinhVien) để nhập thông tin cơ bản, sau đó yêu cầu nhập thêm điểm tốt nghiệp.
 */
void CaoDang::NhapThongTin()
{
    cout << "NHAP THONG TIN SINH VIEN CAO DANG:\n";
    SinhVien::NhapThongTin();
    cout << "Nhap diem tot nghiep: ";
    cin >> diemTotNghiep;
}

/*
 * Input: Không
 * Output: Không
 * Hướng giải quyết: Gọi hàm xuất của lớp cha (SinhVien) và in thêm thông tin điểm tốt nghiệp ra màn hình.
 */
void CaoDang::XuatThongTin()
{
    cout << "He Cao Dang | ";
    SinhVien::XuatThongTin();
    cout << " | " << diemTotNghiep << "\n";
}

/*
 * Input: Không
 * Output: Trả về true nếu đủ điều kiện, ngược lại false (bool).
 * Hướng giải quyết: Kiểm tra điều kiện tốt nghiệp của hệ Cao đẳng: tổng số tín chỉ >= 120, điểm tốt nghiệp >= 5, điểm trung bình >= 5.
 */
bool CaoDang::XetTotNghiep()
{
    return (tongSoTinChi >= 120 && diemTotNghiep >= 5 && diemTrungBinh >= 5);
}

/*
 * Input: Không
 * Output: Trả về 1 (int).
 * Hướng giải quyết: Trả về hằng số 1 để phân biệt sinh viên hệ Cao đẳng trong danh sách.
 */
int CaoDang::getType()
{
    return 1;
}