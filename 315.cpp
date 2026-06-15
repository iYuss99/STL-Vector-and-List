#include <iostream>
#include <vector>
using namespace std;

// Menghitung rata-rata, maksimum, dan minimum vector
int main() {
    vector<int> angka = {12, 25, 7, 30, 18}; // Inisialisasi vector
    
    int total = 0;
    int maksimum = angka[0];
    int minimum = angka[0];
    
    // Traversing untuk menghitung total, maksimum, dan minimum
    for (int nilai : angka) {
        total += nilai;
        if (nilai > maksimum) maksimum = nilai;
        if (nilai < minimum) minimum = nilai;
    }
    
    double rata_rata = (double) total / angka.size();
    
    // Menampilkan hasil
    cout << "Rata-rata: " << rata_rata << endl;
    cout << "Maksimum: " << maksimum << endl;
    cout << "Minimum: " << minimum << endl;
    
    return 0;
}