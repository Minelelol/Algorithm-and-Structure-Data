#include <iostream>
using namespace std;

int main() {
    int A[75];
    srand(time(0));
    for (int i = 0; i < 75; i++){
        A[i] = rand() % 100;
        if (i < 74){
            cout << A[i] << ", ";
        }
        else {
            cout << A[i] << "." << endl;
        }
    }
    cout << endl;

    int cari;
    bool temu = false;
    do{
        cout << "Masukkan angka dari 0-99 yang anda mau cari: ";
        cin >> cari; cout << endl;
    } while(cari < 0 || cari > 99);

    for (int i = 0; i < 75; i++){
        if (cari == A[i]){
            cout << "Ditemukan pada array indeks ke " << i << endl;
            temu = true;
        }
    }
    // same thing as (temu = false) condition.
    if (!temu){
        cout << "Tidak ada angka " << cari << " pada Array tersebut." << endl;
    }
    return 0;
}