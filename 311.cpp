#include <iostream>
#include <vector>
using namespace std;

// Deklarasi dan pengisian vector
int main() {
    vector<int> angka; // Vector kosong
    
    // Menambahkan elemen ke vector
    angka.push_back(10);
    angka.push_back(20);
    angka.push_back(30);
    
    // Menampilkan isi vector
    cout << "Isi vector: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    return 0;
}