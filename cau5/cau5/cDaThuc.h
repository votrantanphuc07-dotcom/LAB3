#pragma once
#ifndef CDATHUC_H
#define CDATHUC_H

class cDaThuc {
private:
    int n;      // bậc đa thức
    int* a;     // mảng hệ số (a[0] là hệ số bậc n)

public:
    cDaThuc();
    ~cDaThuc();

    void input();              // nhập đa thức
    void output();             // xuất đa thức
    int value(int x);          // tính giá trị tại x

    cDaThuc add(cDaThuc b);    // cộng
    cDaThuc sub(cDaThuc b);    // trừ
    cDaThuc(const cDaThuc& other);        // copy constructor
    cDaThuc& operator=(const cDaThuc& other); // operator =
};

#endif
