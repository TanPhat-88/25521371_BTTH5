#ifndef CONGTY_H
#define CONGTY_H
#include "KhachHang.h"
#include <vector>
#include <string>

class CongTy {
private:
    int x, y, z;
    std::vector<KhachHang*> danhSach; // Vector lưu trữ các đối tượng đa hình
public:
    CongTy();
    ~CongTy();
    void docFile(const std::string& filename);
    void ghiFile(const std::string& filename);
};
#endif