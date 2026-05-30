#include "CongTy.h"
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"
#include <fstream>
#include <iomanip>

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng CongTy
 * Logic: Gán các giá trị x, y, z ban đầu bằng 0
 */
CongTy::CongTy() : x(0), y(0), z(0) {}

/*
 * Input: Không có
 * Output: Giải phóng bộ nhớ của đối tượng CongTy
 * Logic: Duyệt qua vector danhSach chứa các con trỏ đa hình KhachHang, gọi delete để giải phóng bộ nhớ từng phần tử, sau đó làm rỗng vector.
 */
CongTy::~CongTy() {
    for (KhachHang* kh : danhSach) {
        delete kh;
    }
    danhSach.clear();
}

/*
 * Input: Tên file chứa dữ liệu đầu vào (filename)
 * Output: Dữ liệu được đọc và lưu vào danh sách khách hàng của đối tượng CongTy
 * Logic: 
 * - Mở file để đọc, kiểm tra nếu mở thất bại thì thông báo lỗi và dừng.
 * - Đọc 3 số nguyên x, y, z tương ứng với số lượng khách hàng loại A, B, C.
 * - Dùng vòng lặp tạo động các đối tượng KhachHangA, KhachHangB, KhachHangC, gọi hàm nhap() tương ứng rồi đẩy vào vector danhSach.
 * - Đóng file.
 */
void CongTy::docFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in.is_open()) {
        std::cerr << "Khong the mo file " << filename << "\n";
        return;
    }

    in >> x >> y >> z;

    for (int i = 0; i < x; ++i) {
        KhachHangA* kh = new KhachHangA();
        kh->nhap(in);
        danhSach.push_back(kh);
    }

    for (int i = 0; i < y; ++i) {
        KhachHangB* kh = new KhachHangB();
        kh->nhap(in);
        danhSach.push_back(kh);
    }

    for (int i = 0; i < z; ++i) {
        KhachHangC* kh = new KhachHangC();
        kh->nhap(in);
        danhSach.push_back(kh);
    }

    in.close();
}

/*
 * Input: Tên file đích để lưu kết quả (filename)
 * Output: Xuất danh sách thông tin khách hàng và tổng doanh thu ra file
 * Logic: 
 * - Mở file để ghi, kiểm tra nếu mở thất bại thì thông báo lỗi.
 * - Tắt ký hiệu khoa học (scientific) bằng std::fixed và std::setprecision(0).
 * - Ghi số lượng x, y, z ở dòng đầu tiên.
 * - Duyệt qua danh sách khách hàng, tính tiền từng người, cộng dồn vào tổng doanh thu và ghi tên cùng số tiền ra file.
 * - Cuối cùng ghi tổng doanh thu và đóng file.
 */
void CongTy::ghiFile(const std::string& filename) {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Khong the tao file " << filename << "\n";
        return;
    }

    out << std::fixed << std::setprecision(0);

    out << x << " " << y << " " << z << "\n";

    double tongDoanhThu = 0;
    
    for (KhachHang* kh : danhSach) {
        double tien = kh->tinhTien();
        out << kh->getTen() << "\n" << tien << "\n";
        tongDoanhThu += tien;
    }

    out << tongDoanhThu << "\n";

    out.close();
}