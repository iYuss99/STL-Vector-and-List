#include <iostream>
#include <list>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main() {
    list<int> nilai(100000, 80); // 100.000 mahasiswa, semua nilai 80
    
    auto start = high_resolution_clock::now();
    
    // Akses elemen ke-50.000 (traversing)
    auto it = nilai.begin();
    advance(it, 49999);
    int nilai_ke_50000 = *it;
    
    // Hitung rata-rata nilai
    long long total = 0;
    for (int n : nilai) total += n;
    double rata2 = (double)total / nilai.size();
    
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);
    
    cout << "Nilai mahasiswa ke-50000: " << nilai_ke_50000 << endl;
    cout << "Rata-rata nilai: " << rata2 << endl;
    cout << "Waktu eksekusi list: " << duration.count() << " mikrodetik" << endl;
    
    return 0;
}