#include <iostream>
#include <list>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main() {
    list<string> antrian(100000, "Ali");
    
    auto start = high_resolution_clock::now();
    
    // Tambah peserta di tengah
    auto it = antrian.begin();
    advance(it, 50000);
    antrian.insert(it, "Dina");
    
    // Hapus peserta yang baru ditambahkan
    it = antrian.begin();
    advance(it, 50000);
    antrian.erase(it);
    
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);
    
    cout << "Waktu eksekusi list (insert + erase di tengah): " << duration.count() << " mikrodetik" << endl;
    
    return 0;
}