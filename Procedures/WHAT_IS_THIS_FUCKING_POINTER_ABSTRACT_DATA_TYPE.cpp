#include <iostream>
using namespace std;

// Definisi ADT Node
struct Node {
    int value;
    Node* Next;
};

void InsertFirst(Node*& head, int nilai) {
    Node* baru = new Node();
    baru->value = nilai;
    baru->Next = head;
    head = baru;
}

void InsertLast(Node*& head, int nilai) {
    Node* baru = new Node();
    baru->value = nilai;
    baru->Next = NULL;

    if (head == NULL) {
        head = baru;
        return;
    }

    Node* temp = head;
    while (temp->Next != NULL) {
        temp = temp->Next;
    }
    temp->Next = baru;
}

void DeleteFirst(Node*& head) {
    if (head == NULL) {
        cout << "List kosong, tidak ada yang bisa dihapus." << endl;
        return;
    }

    Node* hapus = head;
    head = head->Next;
    delete hapus;
}

void DeleteLast(Node*& head) {
    if (head == NULL) {
        cout << "List kosong, tidak ada yang bisa dihapus." << endl;
        return;
    }

    if (head->Next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->Next->Next != NULL) {
        temp = temp->Next;
    }

    delete temp->Next;
    temp->Next = NULL;
}

void CetakList(Node* head) {
    if (head == NULL) {
        cout << "List kosong." << endl;
        return;
    }

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->value;
        if (temp->Next != NULL) {
            cout << " -> ";
        }
        temp = temp->Next;
    }
    cout << " -> NULL" << endl;
}

int main() {
    Node* head = NULL;

    InsertFirst(head, 10);
    InsertFirst(head, 20);
    InsertLast(head, 30);
    InsertLast(head, 40);

    cout << "Isi list awal:" << endl;
    CetakList(head);
    cout << endl;

    DeleteFirst(head);
    cout << "Setelah deleteFirst:" << endl;
    CetakList(head);
    cout << endl;

    DeleteLast(head);
    cout << "Setelah deleteLast: " << endl;
    CetakList(head);
    cout << endl;

    return 0;
}