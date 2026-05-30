#include "CongTy.h"
#include <iostream>

int main() {
    CongTy ctyXYZ;
    
    std::cout << "Dang xu ly du lieu tu XYZ.INP..." << std::endl;
    ctyXYZ.docFile("XYZ.INP");
    ctyXYZ.ghiFile("XYZ.OUT");
    std::cout << "Da xuat ket qua thanh cong ra XYZ.OUT!" << std::endl;
    return 0;
}