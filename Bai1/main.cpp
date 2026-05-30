#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include "NhanVien.h"
#include "NhanVienSX.h"
#include "NhanVienVP.h"
using namespace std;

int main()
{
    cout << fixed << setprecision(0);

    vector<NhanVienSX*> listSX;
    vector<NhanVienVP*> listVP;
    int n;
    cout << "Nhap so nhan vien can nhap: ";
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        int choice;
        cin >> choice;
        cin.ignore();
        if (choice == 1)
        {
            NhanVienSX* nv = new NhanVienSX();
            nv->NhapThongTin();
            listSX.push_back(nv);
        }
        else if (choice == 2)
        {
            NhanVienVP* nv = new NhanVienVP();
            nv->NhapThongTin();
            listVP.push_back(nv);
        };
    }

    double tongLuong = 0;
    double luongThapNhat = listSX[0]->getLuong();
    long long tuoiCaoNhat = listSX[0]->getAgeValue(); 

    cout << "XUAT THONG TIN CAC NHAN VIEN SAN XUAT: \n";
    for (int i = 0; i < listSX.size(); ++i)
    {
        listSX[i]->XuatThongTin();
        cout << "\n";
        tongLuong += listSX[i]->getLuong();
        if (listSX[i]->getLuong() < luongThapNhat) luongThapNhat = listSX[i]->getLuong();
        if (listSX[i]->getAgeValue() < tuoiCaoNhat) tuoiCaoNhat = listSX[i]->getAgeValue();
    }

    cout << "XUAT THONG TIN CAC NHAN VIEN VAN PHONG: \n";
    for (int i = 0; i < listVP.size(); ++i)
    {
        listVP[i]->XuatThongTin();
        cout << "\n";
        tongLuong += listVP[i]->getLuong();
        if (listVP[i]->getLuong() < luongThapNhat) luongThapNhat = listVP[i]->getLuong();
        if (listVP[i]->getAgeValue() < tuoiCaoNhat) tuoiCaoNhat = listVP[i]->getAgeValue();
    }

    cout << "Tong luong cua cac nhan vien: " << tongLuong << "\n";
    cout << "DANH SACH CAC NHAN VIEN CO LUONG THAP NHAT: \n";
    for (int i = 0; i < listSX.size(); ++i)
    {
        if (listSX[i]->getLuong() == luongThapNhat)
        {
            listSX[i]->XuatThongTin();
            cout << "\n";
        }
    }

    for (int i = 0; i < listVP.size(); ++i)
    {
        if (listVP[i]->getLuong() == luongThapNhat)
        {
            listVP[i]->XuatThongTin();
            cout << "\n";
        }
    }

    cout << "DANH SACH CAC NHAN VIEN CO TUOI CAO NHAT: \n";
    for (int i = 0; i < listSX.size(); ++i)
    {
        if (listSX[i]->getAgeValue() == tuoiCaoNhat)
        {
            listSX[i]->XuatThongTin();
            cout << "\n";
        }
    }

    for (int i = 0; i < listVP.size(); ++i)
    {
        if (listVP[i]->getAgeValue() == tuoiCaoNhat)
        {
            listVP[i]->XuatThongTin();
            cout << "\n";
        }
    }
    return 0;
}