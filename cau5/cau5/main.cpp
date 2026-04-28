#include <iostream>
#include "cDaThuc.h"
using namespace std;

int main() {
    cDaThuc A, B;

    cout << "Nhap da thuc A:\n";
    A.input();

    cout << "\nNhap da thuc B:\n";
    B.input();

    cout << "\nDa thuc A: ";
    A.output();

    cout << "Da thuc B: ";
    B.output();

    // Tính giá trị
    int x;
    cout << "\nNhap x: ";
    cin >> x;

    cout << "A(" << x << ") = " << A.value(x) << endl;
    cout << "B(" << x << ") = " << B.value(x) << endl;

    // Cộng
    cDaThuc C = A.add(B);
    cout << "\nA + B = ";
    C.output();

    // Trừ
    cDaThuc D = A.sub(B);
    cout << "A - B = ";
    D.output();

    return 0;
}