#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Constructor
cArray::cArray() {
    a = NULL;
    n = 0;
}

// Destructor
cArray::~cArray() {
    delete[] a;
}

// Nhập kích thước
void cArray::input(int size) {
    n = size;
    a = new int[n];
}

// Tạo mảng ngẫu nhiên
void cArray::randomArray() {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }
}

// Xuất mảng
void cArray::output() {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// Đếm số lần xuất hiện của x
int cArray::countX(int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) count++;
    }
    return count;
}

// Kiểm tra tăng dần
bool cArray::isIncreasing() {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) return false;
    }
    return true;
}

// Tìm số lẻ nhỏ nhất
int cArray::minOdd() {
    int min = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            if (min == -1 || a[i] < min)
                min = a[i];
        }
    }
    return min;
}

// Kiểm tra số nguyên tố
bool cArray::isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

// Tìm số nguyên tố lớn nhất
int cArray::maxPrime() {
    int max = -1;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            if (a[i] > max)
                max = a[i];
        }
    }
    return max;
}

// Sắp xếp tăng dần
void cArray::sortAsc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

// Sắp xếp giảm dần
void cArray::sortDesc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}