// array1d.h
#ifndef ARRAY1D_H
#define ARRAY1D_H

#include "ktp.h"

class ArrayKTP {
private:
    static const int MAX = 100;
    KTP data[MAX];
    int count = 0;

public:
    bool tambah(const KTP& ktp) {
        if (count >= MAX) return false;
        data[count++] = ktp;
        return true;
    }

    bool hapus(string nik) {
        for (int i = 0; i < count; i++) {
            if (data[i].nik == nik) {
                // geser elemen
                for (int j = i; j < count - 1; j++)
                    data[j] = data[j + 1];
                count--;
                return true;
            }
        }
        return false;
    }

    KTP* cari(string nik) {
        for (int i = 0; i < count; i++) {
            if (data[i].nik == nik) return &data[i];
        }
        return nullptr;
    }

    void tampilkan() {
        if (count == 0) {
            cout << "Data kosong.\n";
            return;
        }
        for (int i = 0; i < count; i++) {
            cout << "---- KTP " << i + 1 << " ----\n";
            data[i].tampil();
            cout << endl;
        }
    }
};

#endif
