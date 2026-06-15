#include <iostream>
#include <list>
using namespace std;

// Menambah elemen di tengah list
int main() {
    list<string> nama = {"Ali", "Budi", "Citra"}; // Inisialisasi list
    
    // Iterator menunjuk ke posisi kedua (setelah "Ali")
    list<string>::iterator it = nama.begin();
    advance(it, 1); // Pindahkan iterator 1 langkah ke depan
    
    // Menyisipkan elemen di tengah
    nama.insert(it, "Dewi"); // Menyisipkan "Dewi" sebelum "Budi"
    
    // Menampilkan isi list setelah penambahan di tengah
    cout << "Isi list setelah insert di tengah: ";
    for (string n : nama) {
        cout << n << " ";
    }
    cout << endl;
    
    return 0;
}