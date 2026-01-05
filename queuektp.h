// queuektp.h (queue menggunakan circular linked list)
#ifndef QUEUEKTP_H
#define QUEUEKTP_H

#include "ktp.h"
#include <iostream>

class NodeQ {
public:
    KTP data;
    NodeQ* next;
    NodeQ(const KTP& k) : data(k), next(nullptr) {}
};

class QueueKTP {
private:
    NodeQ* front = nullptr; // front == nullptr when empty
    NodeQ* rear = nullptr;

public:
    bool isEmpty() const { return front == nullptr; }

    void enqueue(const KTP& k) {
        NodeQ* node = new NodeQ(k);
        if (!rear) {
            front = rear = node;
            rear->next = front; // circular
        } else {
            rear->next = node;
            rear = node;
            rear->next = front;
        }
    }

    KTP dequeue() {
        if (isEmpty()) return KTP();
        KTP ret = front->data;
        if (front == rear) {
            delete front;
            front = rear = nullptr;
            return ret;
        }
        NodeQ* temp = front;
        front = front->next;
        rear->next = front;
        delete temp;
        return ret;
    }

    void tampilkan() const {
        if (isEmpty()) { std::cout << "Antrian kosong.\n"; return; }
        NodeQ* temp = front;
        int i = 1;
        do {
            std::cout << "--- Antrian " << i++ << " ---\n";
            temp->data.tampil();
            std::cout << std::endl;
            temp = temp->next;
        } while (temp != front);
    }
};

#endif
