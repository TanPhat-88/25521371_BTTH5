#include "KhachHangB.h"
#include <algorithm>

/*
 * Input: Tham chiếu đến đối tượng ifstream (in) đang đọc file
 * Output: Cập nhật thông tin riêng của khách hàng loại B
 * Logic: 
 * - Gọi phương thức nhap() của lớp cha (KhachHang) để lấy thông tin chung.
 * - Đọc thêm thuộc tính soNamThanThiet của khách hàng B từ file.
 */
void KhachHangB::nhap(ifstream& in) {
    KhachHang::nhap(in);
    in >> soNamThanThiet;
}

/*
 * Input: Không có
 * Output: Trả về số tiền mà khách hàng loại B phải thanh toán
 * Logic: 
 * - Tính phần trăm khuyến mãi bằng hàm std::max() giữa (Số năm * 5%) và mức tối đa 50% (0.50).
 * - Tính tiền sau khuyến mãi: (Số lượng * Đơn giá) * (1 - Phần trăm khuyến mãi).
 * - Cộng thêm 10% VAT vào số tiền sau khuyến mãi.
 */
double KhachHangB::tinhTien() {
    // Áp dụng đúng công thức trong đề: MAX(Số năm * 5%, 50%)
    double phanTramKM = std::max(soNamThanThiet * 0.05, 0.50);
    
    double tienSauKM = (soLuongHang * donGiaHang) * (1.0 - phanTramKM);
    return tienSauKM * 1.10; // Cộng thêm VAT 10%
}