#include <iostream>
using namespace std;

int luaspersegi (int sisi){
    int hasil;
    
    hasil = sisi * sisi;
    
    return hasil;
}

float luassegitiga (int sisi, int alas){
    float hasil;
    
    hasil = (float)sisi * alas * 0.5;
    
    return hasil;
}

int main (){
    
    // Persegi
    int persegi_sisi;
    cout << "Masukkan angka sisi persegi: ";
    cin >> persegi_sisi; cout << endl;
    
    int hasilluaspersegi = luaspersegi(persegi_sisi);
    
    // Segittiga
    int segitiga_sisi;
    int segittiga_alas;
    cout << "Masukkan angka sisi segitiga: ";
    cin >> segitiga_sisi; cout << endl;

    cout << "Masukkan angka alas segitiga: ";
    cin >> segittiga_alas; cout << endl;
    
    float hasilluassegitiga = luassegitiga (segitiga_sisi, segittiga_alas);
    
    
    // output
    
    cout << hasilluaspersegi << endl;
    cout << hasilluassegitiga << endl;
    
    return 0;
}