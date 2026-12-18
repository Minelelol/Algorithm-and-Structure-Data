#include <iostream>
using namespace std;

int plus5(int nomor){
    nomor = nomor + 5;
    
    return nomor;
}

int main() {
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka; cout << endl;
    
    int hasilplus5 = plus5(angka);
    
    cout << "Angkanya sekarang = " << hasilplus5 << endl;
    
    return 0;
}