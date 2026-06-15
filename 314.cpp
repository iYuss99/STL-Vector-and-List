#include <iostream>
#include <vector>
using namespace std;

// Mengetahui ukuran dan mengubah ukuran vector
int main() {
    vector<int> angka = {10, 20, 30, 40}; // Inisialisasi vector
    
    // Mengetahui ukuran vector
    cout << "Ukuran vector saat ini: " << angka.size() << endl;
    
    // Mengubah ukuran vector menjadi 6 elemen
    angka.resize(6);
    
    // Menampilkan isi vector setelah resize
    cout << "Isi vector setelah resize ke 6 elemen: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    // Mengubah ukuran vector menjadi 3 elemen
    angka.resize(3);
    
    // Menampilkan isi vector setelah resize ulang
    cout << "Isi vector setelah resize ke 3 elemen: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    return 0;
}