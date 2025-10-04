#include <iostream>
#include <string>
using namespace std;

int main() {
    const int n = 10;  
    string nama[n] = {
        "Boy", "Ani", "Sila", "Rina", "Doni", 
        "Doni", "Rina", "Siti", "Sila", "Aulia"
    };
    
    string target;
    int i = 0;
    int counter = 0;

    cout << "Masukkan nama mahasiswa yang ingin dicari: ";
    cin >> target;

    while (i < n) {
        if (nama[i] == target) {
            counter++;
        }
        i++;
    }

    if (counter > 0) {
        cout << "Nama " << target << " ditemukan sebanyak " << counter << " kali dalam daftar." << endl;
    } else {
        cout << "Nama " << target << " tidak ada di dalam daftar." << endl;
    }

    return 0;
}