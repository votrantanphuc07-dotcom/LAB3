#pragma once
#ifndef CDAGIAC_H
#define CDAGIAC_H

#include <iostream>
using namespace std;

class cDiem {
private:
    float x, y;

public:
    cDiem(float xx = 0, float yy = 0);

    void Nhap();
    void Xuat();

    float getX();
    float getY();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void Scale(float k);
};

class cDaGiac {
private:
    int n;
    cDiem* ds;

    float KC(cDiem a, cDiem b);
    bool TrungNhau(cDiem a, cDiem b);

public:
    cDaGiac();
    ~cDaGiac();

    void Nhap();
    void Xuat();

    bool HopLe();

    float ChuVi();
    float DienTich();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

#endif
