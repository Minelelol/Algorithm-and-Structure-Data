#include <iostream>
using namespace std;

void tenno(int tahun, bool dx10){
    if (tahun < 2018){
        cout << "You are NOT a baby tenno" << endl;
    }
    if (!dx10){
        cout << "Did you know? I stopped playing warframe back in 2015 and tried to come back sometime between 2022 only to realized they recently removed DX10 support (I was still on my shitty geforce 9600 gt card hardware/ gt 210 era). I fucking hated them and never played WF again till Liver_K convinced me to come back sometimes in 2025 (thanks btw, WF is still peak)." << endl << "THEN, I realized that my account is pretty much wiped as the email that I have assigned to the account is now fucking obselete. so I have to start again as a baby tenno, and liver was pissed that I keep skipping the cutscene but that's because I've already seen them lmao." << endl;
    }
    else {
        cout << "I have nothing to say" << endl;
    }
}

int main() {
    
    int year;
    do {
        cout << "When did you start playing Warframe? (in year)" << endl << "Answer: ";
        cin >> year; cout << endl;
    } while (year < 2013 || year > 2026);
    
    char dx10;
    bool god10;
    do {
        cout << "Do you like that Warframe removed DX10 support? (Y/N)" << endl << "Answer: ";
        cin >> dx10; cout << endl;
        if (dx10 == 'Y'){
            god10 = true;
        }
        if (dx10 == 'N'){
            god10 = false;
        }
    } while (dx10 != 'Y' && dx10 != 'N');
    
    tenno (year, god10);
}