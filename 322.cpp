#include <iostream>
#include <list>
using namespace std;

// Menambah elemen di depan dan belakang list
int main() {
    list<string> nama = {"Dina", "Eka", "Fajar"}; // Inisialisasi list
    
    // Menambah elemen di belakang
    nama.push_back("Gita");
    
    // Menambah elemen di depan
    nama.push_front("Bambang");
    
    // Menampilkan isi list setelah penambahan
    cout << "Isi list setelah push_front dan push_back: ";
    for (string n : nama) {
        cout << n << " ";
    }
    cout << endl;
    
    return 0;
}