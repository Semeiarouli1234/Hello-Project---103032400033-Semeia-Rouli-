#include "SLL.h"
// File tugas besar Semeia Rouli Sinaga - 103032400033


void searchElement(List L, infotype x) {
    address current;
    int position;
    current = L.first;
    position = 1;
    while (current != NULL && current->info != x) {
        current = current->next;
        position++;
    }
    if (current != NULL) {
        cout << "Elemen " << x << " ditemukan pada posisi ke-" << position
             << " (alamat: " << current << ")" << endl;
    } else {
        cout << "Elemen tersebut tidak ada dalam list." << endl;
    }
}

void selectionSort(List &L) {
    address p, min, temp;
    infotype x;
    p = L.first;
    while (p != NULL) {
        min = p;
        temp = p->next;
        while (temp != NULL) {
            if (temp->info < min->info) {
                min = temp;
            }
            temp = temp->next;
        }
        x = p->info;
        p->info = min->info;
        min->info = x;
        p = p->next;
    }
}

void insertSorted(List &L, address P) {
    address q, prev;
    bool found;
    q = L.first;
    prev = NULL;
    found = false;
    while (q != NULL && !found) {
        if (q->info < P->info) {
            prev = q;
            q = q->next;
        } else {
            found = true;
        }
    }
    if (prev == NULL) {
        P->next = L.first;
        L.first = P;
    } else {
        P->next = q;
        prev->next = P;
    }
}
