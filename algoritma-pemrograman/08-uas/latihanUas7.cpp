#include <iostream>
using namespace std;

int* cariTarget(int *awal, int totalElemen, int target){
    for (int* i = awal; i < awal + totalElemen; i++){
        if (target == *i){
            return i;
        }
    }

    return nullptr;
}

int main(){
    int n, m, x;
    cin >> n >> m;
    int *data = new int[n * m];

    for (int i = 0; i < n * m; i++){
        cin >> *(data + i);
    }

    cin >> x;

    int* hasil = cariTarget(data, n * m, x);

    if (hasil != nullptr) {
        int indeks1D = hasil - data; // Selisih pointer otomatis menghitung jarak elemen
        int baris = indeks1D / m;
        int kolom = indeks1D % m;
        cout << "Ditemukan di baris " << baris << " kolom " << kolom << '\n';
    } else {
        cout << "Tidak ditemukan\n";
    }

    long long totalBesar = 0;
    for (int* p = data; p < data + n * m; p++){
        if (*p > x){
            totalBesar += *p;
        }
    }
    cout << "Total lebih besar: " << totalBesar << '\n';


}