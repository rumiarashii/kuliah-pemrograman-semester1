#include <iostream>
#include <string>
using namespace std;

struct Dimensi {
    float panjang;
    float lebar;
    float tinggi;
};

struct Barang {
    string kodeBarang;
    string namaBarang;
    int stok;
    double hargaSatuan;
    Dimensi ukuran;
};

void inputUser(int &R, int &C){
    cout << "Masukkan Rak   : "; cin >> R;
    cout << "Masukkan Kolom : "; cin >> C;
}

void alokasiGudang(Barang **&gudang, const int &r, const int &c){
    gudang = new Barang*[r];

    for (int i = 0; i < r; i++){
        gudang[i] = new Barang[c];
    }
}

void inputData(Barang **&gudang, const int &r, const int &c){
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            cout << "\n--- Input Data Gudang [Rak " << i + 1 << ", Kolom " << j + 1 << "] ---\n";
            cout << "Kode Barang    : "; cin >> gudang[i][j].kodeBarang;
            cin.ignore();
            cout << "Nama Barang    : "; getline(cin, gudang[i][j].namaBarang);
            cout << "Stok           : "; cin >> gudang[i][j].stok;
            cout << "Harga Satuan   : "; cin >> gudang[i][j].hargaSatuan;
            cout << "Dimensi (P,L,T): "; cin >> gudang[i][j].ukuran.panjang >> gudang[i][j].ukuran.lebar >> gudang[i][j].ukuran.tinggi;
        }
    }
}

bool isKodeSama(string inputKode, Barang **&gudang, int r, int c, int &targetR, int &targetC){
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            if (gudang[i][j].kodeBarang == inputKode){
                targetR = i;
                targetC = j;
                return true;
            }
        }
    }

    return false;
}

void changeStock(Barang **&gudang, int r, int c){
    int pilihan;
    cout << "Mau ganti stok (0/1): "; cin >> pilihan;

    if (pilihan == 1){
        string inputKode;
        cout << "Masukkan kode barang   : "; cin >> inputKode;

        int targetR;
        int targetC;

        if (isKodeSama(inputKode, gudang, r, c, targetR, targetC)){
            cout << "Barang ditemukan!\n";
            cout << "Stok barang " << inputKode << " : "; cin >> gudang[targetR][targetC].stok;
            cout << "Stok berhasil diganti!\n";
        } else {
            cout << "Barang tidak ditemukan!\n";
        }
    }
}

void tampilkanKritis(Barang **gudang, int r, int c){
    int totalKritis = 0;
    for (int i = 0 ; i < r; i++){
        for (int j = 0; j < c; j++){
            if (gudang[i][j].stok < 10){
                totalKritis++;
            }
        }
    }

    if (totalKritis == 0){
        cout << "\nTIDAK ADA BARANG YANG KRITIS :) \n";
        return;
    }

    Barang *listKritis = new Barang[totalKritis];
    int idx = 0;

    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            if (gudang[i][j].stok < 10){
                listKritis[idx] = gudang[i][j];
                idx++;
            }
        }
    }

    for (int i = 0; i < totalKritis - 1; i++){
        for (int j = 0; j < totalKritis - i - 1; j++){
            if (listKritis[j].stok > listKritis[j + 1].stok){
                Barang temp = listKritis[j];
                listKritis[j] = listKritis[j + 1];
                listKritis[j + 1] = temp;
            }
        }
    }

    cout << "\n=== LAPORAN STOK KRITIS (< 10 Unit) - SORTED ASCENDING ===\n";
    for (int i = 0; i < totalKritis; i++) {
        double totalNilai = listKritis[i].stok * listKritis[i].hargaSatuan;
        cout << i + 1 << ". " << listKritis[i].kodeBarang << " | "
             << listKritis[i].namaBarang << " | Stok: " << listKritis[i].stok
             << " unit | Total Nilai: Rp " << totalNilai << "\n";
    }

    delete[] listKritis;
    listKritis = nullptr;
}

int main(){
    int r, c;
    inputUser(r, c);

    Barang **gudang = nullptr;

    alokasiGudang(gudang, r, c);

    inputData(gudang, r, c);

    changeStock(gudang, r, c);

    tampilkanKritis(gudang, r, c);

    for (int i = 0; i < r; i++){
        delete[] gudang[i];
    }

    delete[] gudang;

    gudang = nullptr;

    return 0;
}