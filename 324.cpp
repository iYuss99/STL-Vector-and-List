#include <iostream>
#include <list>
using namespace std;

// Menghapus elemen dari list
int main() {
    list<string> nama = {"Andi", "Budi", "Citra", "Dina", "Eka"};
    
    // Menghapus elemen di depan
    nama.pop_front();
    
    // Menghapus elemen di belakang
    nama.pop_back();
    
    // Menghapus elemen tertentu (semua yang bernama "Citra")
    nama.remove("Citra");
    
    // Menampilkan isi list setelah penghapusan
    cout << "Isi list setelah penghapusan: ";
    for (string n : nama) {
        cout << n << " ";
    }
    cout << endl;
    
    return 0;
}