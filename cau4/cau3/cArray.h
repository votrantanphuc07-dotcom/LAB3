#pragma once
#ifndef CARRAY_H
#define CARRAY_H

class cArray {
private:
    int* a;
    int n;

public:
    cArray();
    ~cArray();

    void input(int size);
    void randomArray();
    void output();

    int countX(int x);
    bool isIncreasing();
    int minOdd();
    int maxPrime();

    void sortAsc();
    void sortDesc();

private:
    bool isPrime(int x);
};

#endif