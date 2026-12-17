
#include <iostream>
using namespace std;

// Fungsi untuk menghitung nilai rata-rata
float hitungRataRata(int nilai[], int jumlah) {
    int total = 0;

    // PERULANGAN
    for (int i = 0; i < jumlah; i++) {
        total += nilai[i];
    }

    return (float)total / jumlah;
}

int main() {
    // ARRAY
    int nilai[3];
    float rataRata;
    string nama;

    cout << "===== PROGRAM NILAI MAHASISWA =====" << endl;

    cout << "Masukkan nama mahasiswa: ";
    getline(cin, nama);

    // PERULANGAN untuk input nilai
    for (int i = 0; i < 3; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    // FUNGSI
    rataRata = hitungRataRata(nilai, 3);

    // PERCABANGAN
    cout << "\n===== HASIL NILAI =====" << endl;
    cout << "Nama mahasiswa : " << nama << endl;
    cout << "Nilai rata-rata : " << rataRata << endl;

    if (rataRata >= 70) {
        cout << "Keterangan : LULUS" << endl;
    }
    else {
        cout << "Keterangan : TIDAK LULUS" << endl;
    }

    return 0;
}
