#pragma once
#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <string>
using namespace std;

struct Date {
    int d, m, y;
};

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    Date ngaySinh;
    int soSP;
    double donGia;

public:
    cNhanVienSX();

    void input();
    void output();

    double tinhLuong();

    int getNamSinh();
};

#endif