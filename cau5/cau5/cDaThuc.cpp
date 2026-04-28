#include "cDaThuc.h"
#include <iostream>
#include <cmath>
using namespace std;

cDaThuc::cDaThuc() {
    n = 0;
    a = NULL;
}

cDaThuc::~cDaThuc() {
    delete[] a;
	a = NULL;
}
cDaThuc::cDaThuc(const cDaThuc& other) { // copy constructor để sao chép đúng khi truyền đối tượng theo giá trị
    n = other.n;

    if (other.a != NULL) {
        a = new int[n + 1];
        for (int i = 0; i <= n; i++) {
            a[i] = other.a[i];
        }
    }
    else {
        a = NULL;
    }
}
cDaThuc& cDaThuc::operator=(const cDaThuc& other) { // operator = để gán đúng khi gán đối tượng này cho đối tượng khác
    if (this == &other) return *this;

    delete[] a; // giải phóng cũ

    n = other.n;

    if (other.a != NULL) {
        a = new int[n + 1];
        for (int i = 0; i <= n; i++) {
            a[i] = other.a[i];
        }
    }
    else {
        a = NULL;
    }

    return *this;
}
// Nhập đa thức
void cDaThuc::input() {
    do {
        // Nhập bậc 
        cout << "Nhap bac da thuc (>=0): ";
        cin >> n;

        // Kiểm tra bậc hợp lệ
        if (n < 0) {
            cout << "Bac phai >= 0. Nhap lai!\n";
            continue;
        }

        // Giải phóng bộ nhớ cũ (nếu có)
        delete[] a;
        a = new int[n + 1];

        //  Nhập hệ số 
        cout << "Nhap cac he so:\n";
        for (int i = 0; i <= n; i++) {
            cout << "a[" << i << "] = ";
            cin >> a[i];
        }

        //  Kiểm tra toàn bộ = 0 
        bool allZero = true;
        for (int i = 0; i <= n; i++) {
            if (a[i] != 0) {
                allZero = false;
                break;
            }
        }

        if (allZero) {
            cout << "Da thuc khong hop le (tat ca he so = 0). Nhap lai!\n";
            continue;
        }

        //  Kiểm tra hệ số bậc cao nhất 
        if (a[0] == 0) {
            cout << " He so bac cao nhat khong duoc = 0. Nhap lai!\n";
            continue;
        }

        //  Nếu qua hết kiểm tra → thoát
        break;

    } while (true);
}

// Xuất đa thức
void cDaThuc::output() {
    for (int i = 0; i <= n; i++) {
        if (a[i] == 0) continue;

        if (i > 0 && a[i] > 0) cout << "+";

        cout << a[i];

        if (i < n)
            cout << "x^" << (n - i);
    }
    cout << endl;
}

// Tính giá trị đa thức
int cDaThuc::value(int x) {
    int result = 0;
    for (int i = 0; i <= n; i++) {
        result += a[i] * pow(x, n - i);
    }
    return result;
}

// Cộng đa thức
cDaThuc cDaThuc::add(cDaThuc b) {
    cDaThuc res;

    int maxDeg = max(n, b.n);
    res.n = maxDeg;
    res.a = new int[maxDeg + 1];

    for (int i = 0; i <= maxDeg; i++) {
        int ai = (i >= maxDeg - n) ? a[i - (maxDeg - n)] : 0;
        int bi = (i >= maxDeg - b.n) ? b.a[i - (maxDeg - b.n)] : 0;
        res.a[i] = ai + bi;
    }

    return res;
}

// Trừ đa thức
cDaThuc cDaThuc::sub(cDaThuc b) {
    cDaThuc res;

    int maxDeg = max(n, b.n);
    res.n = maxDeg;
    res.a = new int[maxDeg + 1];

    for (int i = 0; i <= maxDeg; i++) {
        int ai = (i >= maxDeg - n) ? a[i - (maxDeg - n)] : 0;
        int bi = (i >= maxDeg - b.n) ? b.a[i - (maxDeg - b.n)] : 0;
        res.a[i] = ai - bi;
    }

    return res;
}