#include <iostream>
#include <list>
using namespace std;

// Membuat dan menampilkan isi list
int main() {
    list<string> nama; // Deklarasi list kosong bertipe string
    
    // Menambahkan elemen ke list
    nama.push_back("Electra");
    nama.push_back("Stevi");
    nama.push_back("Carla");
    
    // Menampilkan isi list
    cout << "Isi list: ";
    for (string n : nama) {
        cout << n << " ";
    }
    cout << endl;
    
    return 0;
}