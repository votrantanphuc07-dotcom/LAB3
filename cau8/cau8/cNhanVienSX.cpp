#include "cNhanVienSX.h"
#include <iostream>
#include <ctime>
using namespace std;

cNhanVienSX::cNhanVienSX() {
    soSP = 0;
    donGia = 0;
}

// kiểm tra ngày hợp lệ đơn giản
bool isValidDate(int d, int m, int y) {
    if (y < 1900 || y > 2100) return false;
    if (m < 1 || m > 12) return false;
    if (d < 1 || d > 31) return false;
    return true;
}

void cNhanVienSX::input() {
    cout << "Ma NV: ";
    cin.ignore();
    getline(cin, maNV);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    // nhập ngày sinh
    do {
        cout << "Ngay sinh (d m y): ";
        cin >> ngaySinh.d >> ngaySinh.m >> ngaySinh.y;

        if (!isValidDate(ngaySinh.d, ngaySinh.m, ngaySinh.y))
            cout << "Ngay khong hop le!\n";
        else break;
    } while (true);

    // số sản phẩm
    do {
        cout << "So san pham: ";
        cin >> soSP;
        if (soSP < 0)
            cout << "So SP >= 0!\n";
        else break;
    } while (true);

    // đơn giá
    do {
        cout << "Don gia: ";
        cin >> donGia;
        if (donGia < 0)
            cout << "Don gia >= 0!\n";
        else break;
    } while (true);
}

void cNhanVienSX::output() { //in ra tất cả thông tin nhân viên
    cout << maNV << " | " << hoTen << " | ";
    cout << ngaySinh.d << "/" << ngaySinh.m << "/" << ngaySinh.y << " | ";
    cout << soSP << " | " << donGia << " | ";
    cout << tinhLuong() << endl;
}

double cNhanVienSX::tinhLuong() { // lương = số sản phẩm * đơn giá
    return soSP * donGia;
}

int cNhanVienSX::getNamSinh() { // trả về năm sinh để so sánh tuổi
    return ngaySinh.y;
}