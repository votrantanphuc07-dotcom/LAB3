#include <iostream>
#include "cNhanVienSX.h"
using namespace std;

int main() {
    int n;

    do {
        cout << "Nhap so nhan vien: ";
        cin >> n;
        if (n <= 0)
            cout << " n > 0!\n";
        else break;
    } while (true);

    cNhanVienSX* ds = new cNhanVienSX[n];

    // nhập
    for (int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << ":\n";
        ds[i].input();
    }

    // xuất
    cout << "\nDanh sach nhan vien:\n";
    for (int i = 0; i < n; i++) {
        ds[i].output();
    }

    // lương thấp nhất
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].tinhLuong() < ds[minIndex].tinhLuong())
            minIndex = i;
    }

    cout << "\nNhan vien luong thap nhat:\n";
    ds[minIndex].output();

    // tổng lương
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].tinhLuong();
    }
    cout << "\nTong luong: " << tong << endl;

    // lớn tuổi nhất (năm sinh nhỏ nhất)
    int oldest = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].getNamSinh() < ds[oldest].getNamSinh())
            oldest = i;
    }

    cout << "\nNhan vien lon tuoi nhat:\n";
    ds[oldest].output();

    // sắp xếp tăng dần theo lương
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].tinhLuong() > ds[j].tinhLuong()) {
                cNhanVienSX temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\nDanh sach sau khi sap xep tang dan theo luong:\n";
    for (int i = 0; i < n; i++) {
        ds[i].output();
    }

    delete[] ds;
    return 0;
}