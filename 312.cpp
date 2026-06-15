#include <iostream>
#include <vector>
using namespace std;

// Mengakses dan memodifikasi elemen vector
int main() {
    vector<int> angka = {5, 15, 25, 35, 45}; // Inisialisasi vector dengan data
    
    // Mengakses elemen dengan indeks
    cout << "Elemen pertama: " << angka[0] << endl;
    cout << "Elemen ketiga: " << angka.at(2) << endl;
    
    // Memodifikasi elemen vector
    angka[1] = 20;      // Mengubah elemen kedua
    angka.at(3) = 40;   // Mengubah elemen keempat
    
    // Menampilkan isi vector setelah dimodifikasi
    cout << "Isi vector setelah dimodifikasi: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    return 0;
}