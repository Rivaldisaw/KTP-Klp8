// main.cpp
#include <iostream>
#include "ktp.h"
#include "array1d.h"
#include "linkedlist.h"
#include "stackktp.h"
#include "queuektp.h"

using namespace std;

KTP inputKTP() {
    string nik, nama, alamat, tempat;
    int hari, bulan, tahun;
    int bh, bm, bt;
    int jenisKelaminInt;
    char golDarah;
    int agama;
    int statusKawinInt;
    int kewarganegaraanInt;
    string rt, rw, kelurahan, kecamatan;

    cout << "Masukkan NIK: ";
    cin >> nik;
    cin.ignore();
    cout << "Nama: ";
    getline(cin, nama);
    cout << "Tempat Lahir: ";
    getline(cin, tempat);
    cout << "Tanggal Lahir (DD MM YYYY): ";
    cin >> hari >> bulan >> tahun;
    cin.ignore();
    cout << "Alamat: ";
    getline(cin, alamat);
    cout << "RT: ";
    getline(cin, rt);
    cout << "RW: ";
    getline(cin, rw);
    cout << "Kelurahan: ";
    getline(cin, kelurahan);
    cout << "Kecamatan: ";
    getline(cin, kecamatan);
    cout << "Jenis Kelamin (1 = Laki-laki, 0 = Perempuan): ";
    cin >> jenisKelaminInt;
    cin.ignore();
    cout << "Golongan Darah (A/B/AB/O): ";
    cin >> golDarah;
    cin.ignore();
    cout << "Agama (1=Islam,2=Kristen,3=Katolik,4=Hindu,5=Buddha,6=Konghucu,7=Lainnya): ";
    cin >> agama;
    cin.ignore();
    cout << "Status Perkawinan (1 = Menikah, 0 = Belum): ";
    cin >> statusKawinInt;
    cin.ignore();
    cout << "Kewarganegaraan (1 = WNI, 0 = WNA): ";
    cin >> kewarganegaraanInt;
    cin.ignore();
    cout << "Berlaku Hingga (DD MM YYYY): ";
    cin >> bh >> bm >> bt;
    cin.ignore();

    Date tgl{hari, bulan, tahun};
    Date berlaku{bh, bm, bt};

    KTP k(nik, nama, alamat, tgl);
    k.tempatLahir = tempat;
    k.jenisKelamin = (jenisKelaminInt == 1);
    k.golDarah = golDarah;
    k.agama = agama;
    k.statusPerkawinan = (statusKawinInt == 1);
    k.kewarganegaraan = (kewarganegaraanInt == 1);
    k.rt = rt;
    k.rw = rw;
    k.kelurahan = kelurahan;
    k.kecamatan = kecamatan;
    k.berlakuHingga = berlaku;

    return k;
}

void menuArray() {
    ArrayKTP arr;
    int pilih;
    string nik;

    do {
        cout << "\n=== MENU ARRAY KTP ===\n";
        cout << "1. Tambah\n2. Hapus\n3. Cari\n4. Tampilkan\n0. Kembali\nPilih: ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {
        case 1:
            arr.tambah(inputKTP());
            break;

        case 2:
            cout << "NIK yang dihapus: ";
            cin >> nik;
            cout << (arr.hapus(nik) ? "Berhasil\n" : "Tidak ditemukan\n");
            break;

        case 3:
            cout << "NIK dicari: ";
            cin >> nik;
            if (KTP* p = arr.cari(nik))
                p->tampil();
            else
                cout << "Tidak ditemukan.\n";
            break;

        case 4:
            arr.tampilkan();
            break;
        }
    } while (pilih != 0);
}

void menuLinked() {
    LinkedListKTP list;
    int pilih;
    string nik;

    do {
        cout << "\n=== MENU LINKED LIST KTP ===\n";
        cout << "1. Tambah\n2. Hapus\n3. Cari\n4. Tampilkan\n0. Kembali\nPilih: ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {
        case 1:
            list.tambah(inputKTP());
            break;

        case 2:
            cout << "NIK yang dihapus: ";
            cin >> nik;
            cout << (list.hapus(nik) ? "Berhasil\n" : "Tidak ditemukan\n");
            break;

        case 3:
            cout << "NIK dicari: ";
            cin >> nik;
            if (KTP* p = list.cari(nik))
                p->tampil();
            else
                cout << "Tidak ditemukan.\n";
            break;

        case 4:
            list.tampilkan();
            break;
        }
    } while (pilih != 0);
}

void menuStack() {
    StackKTP stack;
    int pilih;

    do {
        cout << "\n=== MENU STACK KTP ===\n";
        cout << "1. Push (Tambah)\n2. Pop (Hapus Teratas)\n3. Tampil Semua\n0. Kembali\nPilih: ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {
        case 1:
            stack.push(inputKTP());
            break;
        case 2:
            if (!stack.isEmpty()) {
                KTP k = stack.pop();
                cout << "Data yang di-pop:\n";
                k.tampil();
            } else cout << "Stack kosong.\n";
            break;
        case 3:
            stack.tampilkan();
            break;
        }
    } while (pilih != 0);
}

void menuQueue() {
    QueueKTP q;
    int pilih;

    do {
        cout << "\n=== MENU QUEUE KTP ===\n";
        cout << "1. Enqueue (Tambah)\n2. Dequeue (Ambil depan)\n3. Tampil Semua\n0. Kembali\nPilih: ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {
        case 1:
            q.enqueue(inputKTP());
            break;
        case 2:
            if (!q.isEmpty()) {
                KTP k = q.dequeue();
                cout << "Data yang di-dequeue:\n";
                k.tampil();
            } else cout << "Antrian kosong.\n";
            break;
        case 3:
            q.tampilkan();
            break;
        }
    } while (pilih != 0);
}

int main() {
    int pilih;
    do {
        cout << "\n=== SISTEM KTP ===\n";
        cout << "1. Gunakan Array\n2. Gunakan Linked List\n3. Gunakan Stack\n4. Gunakan Queue\n0. Keluar\nPilih: ";
        cin >> pilih;
        cin.ignore();

        if (pilih == 1) menuArray();
        else if (pilih == 2) menuLinked();
        else if (pilih == 3) menuStack();
        else if (pilih == 4) menuQueue();

    } while (pilih != 0);

    return 0;
}

