#include "cTamGiac.h"

int main() {
    cTamGiac tg;

    tg.Nhap();

    cout << "\nThong tin tam giac:\n";
    tg.Xuat();

    cout << "Loai: ";
    tg.Loai();

    cout << "Chu vi: " << tg.ChuVi() << endl;
    cout << "Dien tich: " << tg.DienTich() << endl;

    // Tịnh tiến 
    float dx, dy;
    cout << "\nNhap dx, dy de tinh tien: ";
    cin >> dx >> dy;
    tg.TinhTien(dx, dy);

    cout << "Sau tinh tien:\n";
    tg.Xuat();

    //  Quay 
    float goc;
    cout << "\nNhap goc quay (do): ";
    cin >> goc;
    tg.Quay(goc);

    cout << "Sau khi quay:\n";
    tg.Xuat();

    //  Phóng to 
    float k;
    cout << "\nNhap he so phong to k: ";
    cin >> k;
    tg.PhongTo(k);

    cout << "Sau phong to:\n";
    tg.Xuat();

    //  Thu nhỏ 
    cout << "\nNhap he so thu nho k: ";
    cin >> k;
    tg.ThuNho(k);

    cout << "Sau thu nho:\n";
    tg.Xuat();

    return 0;
}