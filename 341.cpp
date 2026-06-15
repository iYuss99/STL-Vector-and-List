#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main() {
    vector<string> antrian(100000, "Ali");
    
    auto start = high_resolution_clock::now();
    
    // Tambah peserta di tengah
    antrian.insert(antrian.begin() + 50000, "Dina");
    
    // Hapus peserta di tengah
    antrian.erase(antrian.begin() + 50000);
    
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);
    
    cout << "Waktu eksekusi vector (insert + erase di tengah): " << duration.count() << " mikrodetik" << endl;
    
    return 0;
}