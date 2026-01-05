// linkedlist.h (circular linked list)
#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "ktp.h"

class Node {
public:
    KTP data;
    Node* next;

    Node(const KTP& ktp) : data(ktp), next(nullptr) {}
};

class LinkedListKTP {
private:
    Node* head = nullptr; // head == nullptr when empty

public:
    bool tambah(const KTP& ktp) {
        Node* baru = new Node(ktp);
        if (!head) {
            head = baru;
            baru->next = head; // circular
        } else {
            Node* temp = head;
            while (temp->next != head) temp = temp->next;
            temp->next = baru;
            baru->next = head;
        }
        return true;
    }

    bool hapus(string nik) {
        if (!head) return false;

        Node* curr = head;
        Node* prev = nullptr;

        // jika hanya satu node
        if (head->next == head && head->data.nik == nik) {
            delete head;
            head = nullptr;
            return true;
        }

        // jika head yang dihapus
        if (head->data.nik == nik) {
            Node* tail = head;
            while (tail->next != head) tail = tail->next;
            Node* toDel = head;
            head = head->next;
            tail->next = head;
            delete toDel;
            return true;
        }

        prev = head;
        curr = head->next;
        while (curr != head) {
            if (curr->data.nik == nik) {
                prev->next = curr->next;
                delete curr;
                return true;
            }
            prev = curr;
            curr = curr->next;
        }

        return false;
    }

    KTP* cari(string nik) {
        if (!head) return nullptr;
        Node* temp = head;
        do {
            if (temp->data.nik == nik) return &temp->data;
            temp = temp->next;
        } while (temp != head);
        return nullptr;
    }

    void tampilkan() {
        if (!head) {
            cout << "Data kosong.\n";
            return;
        }

        Node* temp = head;
        int i = 1;
        do {
            cout << "--- KTP " << i++ << " ---\n";
            temp->data.tampil();
            cout << endl;
            temp = temp->next;
        } while (temp != head);
    }
};

#endif
