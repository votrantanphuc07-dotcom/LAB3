#include "cDaGiac.h"

int main() {
    cDaGiac dg;

    dg.Nhap();

    cout << "\nDanh sach dinh:\n";
    dg.Xuat();

    cout << "Chu vi: " << dg.ChuVi() << endl;
    cout << "Dien tich: " << dg.DienTich() << endl;

    float dx, dy, goc, k;

    cout << "\nNhap dx dy (tinh tien): ";
    cin >> dx >> dy;
    dg.TinhTien(dx, dy);
    dg.Xuat();

    cout << "\nNhap goc quay: ";
    cin >> goc;
    dg.Quay(goc);
    dg.Xuat();

    cout << "\nNhap k phong to: ";
    cin >> k;
    dg.PhongTo(k);
    dg.Xuat();
    float l;
    cout << "\nNhap l thu nho: ";
    cin >> l;
    dg.ThuNho(l);
    dg.Xuat();

    return 0;
}