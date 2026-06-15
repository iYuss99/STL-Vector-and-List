#include <iostream>
#include <vector>
using namespace std;

// Menambah dan menghapus elemen vector
int main() {
    vector<int> angka = {1, 2, 3}; // Inisialisasi vector
    
    // Menambah elemen ke vector
    angka.push_back(4);
    angka.push_back(5);
    
    // Menampilkan isi vector setelah penambahan
    cout << "Isi vector setelah push_back: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    // Menghapus elemen terakhir dari vector
    angka.pop_back();
    
    // Menampilkan isi vector setelah penghapusan
    cout << "Isi vector setelah pop_back: ";
    for (int nilai : angka) {
        cout << nilai << " ";
    }
    cout << endl;
    
    return 0;
}