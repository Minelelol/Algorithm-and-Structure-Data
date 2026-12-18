#include <iostream>
// NOT REQUIRED IN ONLINEGDB
// BUT FOR PRACTICE THIS SHOULD BE INCLUDED ANYWAYS
#include <cstdlib>
using namespace std;

int main()
{
    int A[75];
    
    // Uncomment this if you want the array to have random numbers everytime you run the code
    // srand(time(0));
    for (int i = 0; i < 75; i++){
        // Array number can only have 0-99;
        A[i] = rand() % 100;
        // Todo don't print , when it's at the end. it's a simple if case but honestly I'm fucking tired
        cout << A[i] << ", ";
    }
    cout << endl;
    
    int sum = 0;
    for (int i = 0; i < 75; i++){
        sum = sum + A[i];
    }
    
    float rata = (float)sum / 75;
    
    int max = 0;
    int min = A[0];
    for (int i = 0; i < 75; i++){
        if (max < A[i]){
            max = A[i];
        }
        if (min > A[i]){
            min = A[i];
        }
    }
    
    cout << "Jumlah nilai dari array adalah " << sum << endl;
    cout << "Nilai rata-rata dari array adalah " << rata << endl;
    cout << "Nilai Maksimum adalah " << max << endl;
    cout << "Nilai Minimum adalah " << min << endl;
    
    return 0;
}