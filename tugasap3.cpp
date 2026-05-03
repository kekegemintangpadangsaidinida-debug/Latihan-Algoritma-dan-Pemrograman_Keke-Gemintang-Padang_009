#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

double hitungTotal(const vector<double>& nilai) {
    double total = 0;
    for (double n : nilai) {
        total += n;
    }
    return total;
}

double hitungRataRata(double total, int n) {
    if (n <= 0) return 0;
    return total / n;
}

int main() {
    int jumlahData;
    vector<double> nilaiVector;

    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    if (jumlahData <= 0) {
        cout << "Jumlah data tidak valid!" << endl;
        return 0;
    }

    for (int i = 0; i < jumlahData; i++) {
        double temp;
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> temp;
        nilaiVector.push_back(temp); 
    }

    double hasilTotal = hitungTotal(nilaiVector);
    double hasilRataRata = hitungRataRata(hasilTotal, jumlahData);
    cout << fixed << setprecision(2);
    cout << "\nTotal nilai = " << hasilTotal << endl;
    cout << "Rata-rata nilai =" << hasilRataRata << endl;

    return 0;
}