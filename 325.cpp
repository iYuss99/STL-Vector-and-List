#include <iostream>
#include <list>
using namespace std;

// Mengetahui ukuran dan mengubah urutan list
int main() {
    list<int> angka = {50, 20, 70, 40, 10};
    
    // Mengetahui ukuran list
    cout << "Ukuran list: " << angka.size() << endl;
    
    // Menampilkan isi list sebelum diurutkan
    cout << "Sebelum diurutkan: ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;
    
    // Mengurutkan list secara ascending
    angka.sort();
    
    cout << "Setelah diurutkan (ascending): ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;
    
    // Membalik urutan list
    angka.reverse();
    
    cout << "Setelah dibalik (descending): ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;
    
    return 0;
}