#define _USE_MATH_DEFINES
#include "cDaGiac.h"
#include <cmath>

const float EPS = 1e-5;

// ===== cDiem =====
cDiem::cDiem(float xx, float yy) {
    x = xx;
    y = yy;
}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}

float cDiem::getX() { return x; }
float cDiem::getY() { return y; }

void cDiem::TinhTien(float dx, float dy) {
    x += dx;
    y += dy;
}

void cDiem::Quay(float goc) {
    float rad = goc * M_PI / 180;
    float xx = x * cos(rad) - y * sin(rad);
    float yy = x * sin(rad) + y * cos(rad);
    x = xx;
    y = yy;
}

void cDiem::Scale(float k) {
    x *= k;
    y *= k;
}

// ===== cDaGiac =====
cDaGiac::cDaGiac() {
    n = 0;
    ds = NULL;
}

cDaGiac::~cDaGiac() {
    delete[] ds;
}

float cDaGiac::KC(cDiem a, cDiem b) {
    float dx = a.getX() - b.getX();
    float dy = a.getY() - b.getY();
    return sqrt(dx * dx + dy * dy);
}

bool cDaGiac::TrungNhau(cDiem a, cDiem b) {
    return fabs(a.getX() - b.getX()) < EPS &&
        fabs(a.getY() - b.getY()) < EPS;
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so dinh (>=3): ";
        cin >> n;

        if (n < 3) {
            cout << "Phai >= 3!\n";
            continue;
        }

        delete[] ds;
        ds = new cDiem[n];

        for (int i = 0; i < n; i++) {
            cout << "Dinh " << i << ": ";
            ds[i].Nhap();
        }

        if (!HopLe())
            cout << "Da giac khong hop le! Nhap lai!\n";

    } while (!HopLe());
}

void cDaGiac::Xuat() {
    for (int i = 0; i < n; i++) {
        cout << "Dinh " << i << ": ";
        ds[i].Xuat();
        cout << endl;
    }
}

bool cDaGiac::HopLe() {
    if (n < 3) return false;

    // kiểm tra trùng điểm
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (TrungNhau(ds[i], ds[j]))
                return false;

    // kiểm tra diện tích != 0
    return fabs(DienTich()) > EPS;
}

float cDaGiac::ChuVi() {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        int j = (i + 1) % n;
        sum += KC(ds[i], ds[j]);
    }
    return sum;
}

// Shoelace
float cDaGiac::DienTich() {
    float s = 0;
    for (int i = 0; i < n; i++) {
        int j = (i + 1) % n;
        s += ds[i].getX() * ds[j].getY()
            - ds[j].getX() * ds[i].getY();
    }
    return fabs(s) / 2;
}

void cDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < n; i++)
        ds[i].TinhTien(dx, dy);
}

void cDaGiac::Quay(float goc) {
    for (int i = 0; i < n; i++)
        ds[i].Quay(goc);
}

void cDaGiac::PhongTo(float k) {
    for (int i = 0; i < n; i++)
        ds[i].Scale(k);
}

void cDaGiac::ThuNho(float k) {
    if (fabs(k) < EPS) {
        cout << "k khong hop le!\n";
        return;
    }
    for (int i = 0; i < n; i++)
        ds[i].Scale(1.0 / k);
}