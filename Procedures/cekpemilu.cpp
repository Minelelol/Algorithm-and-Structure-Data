#include <iostream>
using namespace std;

struct wni {
    string nama;
    string nik;
    int umur;
};

void cekpemilu (wni * w) {
    if (w -> umur >= 17) {
        cout << "Boleh ikut pemilu" << endl;
    }
    else {
        // Probably a good thing lmao, who willingly wants to become a citizen of this country unless you're fucking rich or a pedophiles that owns an island or two.
        cout << "Tidak boleh ikut pemilu" << endl;
    }
}

int main (){
    // okay so the "= new wni()" is not neccesary for this code however it's best to use this otherwise you're gonna face some nasty error in some conditions
    wni * w = new wni();
    
    cout << "Masukkan nama anda: " << endl;
    cin >> w -> nama;
    
    cout << "Masukkan NIK anda: " << endl;
    cin >> w -> nik;
    
    cout << "Masukkan umur anda: " << endl;
    cin >> w -> umur;
    
    cekpemilu(w);
}