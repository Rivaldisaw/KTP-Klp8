// stackktp.h (stack menggunakan array 1D)
#ifndef STACKKTP_H
#define STACKKTP_H

#include "ktp.h"
#include <vector>
#include <iostream>

class StackKTP {
private:
    static const int MAX = 100;
    KTP data[MAX];
    int topIndex = -1;

public:
    bool isEmpty() const { return topIndex == -1; }
    bool isFull() const { return topIndex == MAX - 1; }

    bool push(const KTP& ktp) {
        if (isFull()) return false;
        data[++topIndex] = ktp;
        return true;
    }

    KTP pop() {
        if (isEmpty()) return KTP();
        return data[topIndex--];
    }

    KTP top() const {
        if (isEmpty()) return KTP();
        return data[topIndex];
    }

    void tampilkan() const {
        if (isEmpty()) { std::cout << "Stack kosong.\n"; return; }
        for (int i = topIndex; i >= 0; --i) {
            std::cout << "--- Item ke-" << i+1 << " ---\n";
            data[i].tampil();
            std::cout << std::endl;
        }
    }
};

#endif
