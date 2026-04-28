#pragma once
#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include <iostream>
using namespace std;

class cDiem {
private:
    float x, y;

public:
    cDiem(float xx = 0, float yy = 0);
    ~cDiem();

    void Nhap();
    void Xuat();

    float getX();
    float getY();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void Scale(float k);
};

class cTamGiac {
private:
    cDiem A, B, C;

    float KC(cDiem P, cDiem Q);
    bool BangNhau(float a, float b);

public:
    cTamGiac();
    ~cTamGiac();

    void Nhap();
    void Xuat();

    bool HopLe();
    void Loai();

    float ChuVi();
    float DienTich();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

#endif