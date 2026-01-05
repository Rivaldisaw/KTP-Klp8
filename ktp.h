// ktp.h
#ifndef KTP_H
#define KTP_H

#include <iostream>
#include <string>
using namespace std;

struct Date {
    int hari;
    int bulan;
    int tahun;
};

class KTP {
public:
    string nik;
    string nama;
    string alamat;
    Date tanggalLahir;

    // Tambahan lengkap
    string tempatLahir;
    bool jenisKelamin; // 1 = Laki-laki, 0 = Perempuan
    char golDarah;
    int agama; // gunakan kode integer
    bool statusPerkawinan;
    bool kewarganegaraan; // 1=WNI
    string rt, rw, kelurahan, kecamatan;
    Date berlakuHingga;

    KTP() {}
    KTP(string n, string nm, string al, Date tgl)
        : nik(n), nama(nm), alamat(al), tanggalLahir(tgl) {}

    void tampil() const {
        cout << "NIK           : " << nik << endl;
        cout << "Nama          : " << nama << endl;
        cout << "Tempat Lahir  : " << tempatLahir << endl;
        cout << "Tanggal Lahir : " << (tanggalLahir.hari) << "-" << (tanggalLahir.bulan) << "-" << (tanggalLahir.tahun) << endl;
        cout << "Alamat        : " << alamat << endl;
        cout << "RT/RW         : " << rt << "/" << rw << endl;
        cout << "Kel/ Kec      : " << kelurahan << " / " << kecamatan << endl;
        cout << "Jenis Kelamin : " << (jenisKelamin ? "Laki-laki" : "Perempuan") << endl;
        cout << "Gol. Darah    : " << golDarah << endl;
        cout << "Agama (kode)  : " << agama << endl;
        cout << "Status Kawin  : " << (statusPerkawinan ? "Menikah" : "Belum") << endl;
        cout << "Kewarganegaraan: " << (kewarganegaraan ? "WNI" : "WNA") << endl;
        cout << "Berlaku Hingga: " << (berlakuHingga.hari) << "-" << (berlakuHingga.bulan) << "-" << (berlakuHingga.tahun) << endl;
    }
};

#endif
