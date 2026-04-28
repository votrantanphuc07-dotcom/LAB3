#define _USE_MATH_DEFINES
#include "cTamGiac.h"
#include <cmath>


const float EPS = 1e-5; // Sai số cho so sánh thực

// ===== cDiem =====
cDiem::cDiem(float xx, float yy) { // Constructor với tham số mặc định
    x = xx;
    y = yy;
}

cDiem::~cDiem() {} // Destructor

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}

float cDiem::getX() { return x; } // Getter cho x
float cDiem::getY() { return y; } // Getter cho y

void cDiem::TinhTien(float dx, float dy) { // Dịch chuyển điểm
    x += dx;
    y += dy;
}

void cDiem::Quay(float goc) { // Quay điểm quanh gốc tọa độ
    float rad = goc * M_PI / 180;
    float xx = x * cos(rad) - y * sin(rad);
    float yy = x * sin(rad) + y * cos(rad);
    x = xx;
    y = yy;
}

void cDiem::Scale(float k) { // Phóng to hoặc thu nhỏ điểm
    x *= k;
    y *= k;
}
cTamGiac::cTamGiac() {} // Constructor mặc định
cTamGiac::~cTamGiac() {}// Destructor

float cTamGiac::KC(cDiem P, cDiem Q) { // Tính khoảng cách giữa hai điểm P và Q
    return sqrt(pow(P.getX() - Q.getX(), 2) +
        pow(P.getY() - Q.getY(), 2));
}

bool cTamGiac::BangNhau(float a, float b) { // So sánh hai số thực a và b có bằng nhau không với sai số EPS
    return fabs(a - b) < EPS;
}

void cTamGiac::Nhap() { // Nhập tọa độ ba điểm A, B, C và kiểm tra tính hợp lệ của tam giác
    do {
        cout << "Nhap A: "; A.Nhap();
        cout << "Nhap B: "; B.Nhap();
        cout << "Nhap C: "; C.Nhap();

        if (!HopLe())
            cout << "Khong phai tam giac! Nhap lai.\n";

    } while (!HopLe());
}

void cTamGiac::Xuat() { // Xuất tọa độ ba điểm A, B, C
    cout << "A = "; A.Xuat();
    cout << "\nB = "; B.Xuat();
    cout << "\nC = "; C.Xuat();
    cout << endl;
}

bool cTamGiac::HopLe() { // Kiểm tra tính hợp lệ của tam giác bằng cách so sánh tổng hai cạnh với cạnh còn lại
    float AB = KC(A, B);
    float BC = KC(B, C);
    float CA = KC(C, A);

    return (AB + BC > CA + EPS &&
        AB + CA > BC + EPS &&
        BC + CA > AB + EPS);
}

void cTamGiac::Loai() { // Xác định loại tam giác dựa trên độ dài các cạnh và góc
    float AB = KC(A, B);
    float BC = KC(B, C);
    float CA = KC(C, A);

    bool deu = BangNhau(AB, BC) && BangNhau(BC, CA);
    bool can = BangNhau(AB, BC) || BangNhau(BC, CA) || BangNhau(AB, CA);
    bool vuong =
        BangNhau(AB * AB + BC * BC, CA * CA) ||
        BangNhau(AB * AB + CA * CA, BC * BC) ||
        BangNhau(BC * BC + CA * CA, AB * AB);

    if (deu) cout << "Tam giac deu\n";
    else if (vuong && can) cout << "Tam giac vuong can\n";
    else if (vuong) cout << "Tam giac vuong\n";
    else if (can) cout << "Tam giac can\n";
    else cout << "Tam giac thuong\n";
}

float cTamGiac::ChuVi() { // Tính chu vi của tam giác bằng cách cộng độ dài ba cạnh
    return KC(A, B) + KC(B, C) + KC(C, A);
}

float cTamGiac::DienTich() { // Tính diện tích của tam giác sử dụng công thức Heron với độ dài ba cạnh
    float a = KC(A, B);
    float b = KC(B, C);
    float c = KC(C, A);
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void cTamGiac::TinhTien(float dx, float dy) { // Dịch chuyển tam giác bằng cách dịch chuyển từng điểm A, B, C
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

void cTamGiac::Quay(float goc) { // Quay tam giác quanh gốc tọa độ bằng cách quay từng điểm A, B, C
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}

void cTamGiac::PhongTo(float k) { // Phóng to tam giác bằng cách phóng to từng điểm A, B, C
    A.Scale(k);
    B.Scale(k);
    C.Scale(k);
}

void cTamGiac::ThuNho(float k) { // Thu nhỏ tam giác bằng cách thu nhỏ từng điểm A, B, C
    A.Scale(1.0 / k);
    B.Scale(1.0 / k);
    C.Scale(1.0 / k);
}