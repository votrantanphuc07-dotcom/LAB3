#include <iostream>
#include "cArray.h"
using namespace std;

int main() {
    cArray arr;

    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    arr.input(n);
    arr.randomArray();

    cout << "Mang ban dau: ";
    arr.output();

    int x;
    cout << "Nhap x: ";
    cin >> x;

    cout << "So lan xuat hien cua x: " << arr.countX(x) << endl;

    if (arr.isIncreasing())
        cout << "Mang tang dan\n";
    else
        cout << "Mang KHONG tang dan\n";

    int minOdd = arr.minOdd();
    if (minOdd == -1)
        cout << "Khong co so le\n";
    else
        cout << "So le nho nhat: " << minOdd << endl;

    int maxPrime = arr.maxPrime();
    if (maxPrime == -1)
        cout << "Khong co so nguyen to\n";
    else
        cout << "So nguyen to lon nhat: " << maxPrime << endl;

    arr.sortAsc();
    cout << "Mang tang dan: ";
    arr.output();

    arr.sortDesc();
    cout << "Mang giam dan: ";
    arr.output();

    return 0;
}