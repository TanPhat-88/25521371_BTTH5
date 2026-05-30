#include "GiaoDich.h"
#include "GiaoDichChungCu.h"
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    cout << fixed << setprecision(0);
    vector<GiaoDichDat*> dat;
    vector<GiaoDichNhaPho*> nhapho;
    vector<GiaoDichChungCu*> chungcu;
    int size;
    cout << "Nhap so luong giao dich: ";
    cin >> size;
    for (int i = 0; i < size; ++i)
    {
        int choice;
        cout << "Lua chon: 1 - Giao dich dat ; 2 - Giao dich nha pho ; 3 - Giao dich chung cu:";
        cin >> choice;
        if (choice == 1)
        {
            GiaoDichDat* gd = new GiaoDichDat();
            gd->NhapThongTinGiaoDich();
            dat.push_back(gd);
        }
        else if (choice == 2)
        {
            GiaoDichNhaPho* gd = new GiaoDichNhaPho();
            gd->NhapThongTinGiaoDich();
            nhapho.push_back(gd);
        }
        else if (choice == 3)
        {
            GiaoDichChungCu* gd = new GiaoDichChungCu();
            gd->NhapThongTinGiaoDich();
            chungcu.push_back(gd);
        }
    }

    double tongThanhTienGDChungCu = 0, trungBinhThanhThienGDChungCu;
    for (int i = 0; i < chungcu.size(); ++i)
    {
        tongThanhTienGDChungCu += chungcu[i]->getThanhTien();
    }

    trungBinhThanhThienGDChungCu = tongThanhTienGDChungCu / int(chungcu.size());

    int maxThanhTienGDNhaPho = nhapho[0]->getThanhTien();
    for (int i = 1; i < nhapho.size(); ++i)
    {
        if (nhapho[i]->getThanhTien() > maxThanhTienGDNhaPho)
            maxThanhTienGDNhaPho = nhapho[i]->getThanhTien();
    } 

    // So luong giao dich
    cout << "SO LUONG GD DAT: " << dat.size();
    cout << "\nSO LUONG GD NHA PHO: " << nhapho.size();
    cout << "\nSO LUONG GD CHUNG CU: " << chungcu.size();

    // Trung binh thanh tien cua giao dich chung cu

    cout << "\nTRUNG BINH THANH TIEN CUA CAC GD CHUNG CU: " << trungBinhThanhThienGDChungCu;

    // Cac giao dich nha pho co thanh tien lon nhat
    cout << "\nCAC GIAO DICH NHA PHO CO THANH TIEN LON NHAT:\n";
    for (int i = 0; i < nhapho.size(); ++i)
    {
        if (nhapho[i]->getThanhTien() == maxThanhTienGDNhaPho)
        {
            nhapho[i]->XuatThongTinGiaoDich();
            cout << "\n";
        }
    }

    cout << "CAC GIAO DICH VAO THANG 12/2024: \n";
    for (int i = 0; i < dat.size(); ++i)
    {
        if (dat[i]->getNgayGiaoDich().getThang() == 12 && dat[i]->getNgayGiaoDich().getNam() == 2024)
        {
            dat[i]->XuatThongTinGiaoDich();
            cout << "\n";
        }
    }

    for (int i = 0; i < nhapho.size(); ++i)
    {
        if (nhapho[i]->getNgayGiaoDich().getThang() == 12 && nhapho[i]->getNgayGiaoDich().getNam() == 2024)
        {
            nhapho[i]->XuatThongTinGiaoDich();
            cout << "\n";
        }
    }
    
    for (int i = 0; i < chungcu.size(); ++i)
    {
        if (chungcu[i]->getNgayGiaoDich().getThang() == 12 && chungcu[i]->getNgayGiaoDich().getNam() == 2024)
        {
            chungcu[i]->XuatThongTinGiaoDich();
            cout << "\n";
        }
    }



}

