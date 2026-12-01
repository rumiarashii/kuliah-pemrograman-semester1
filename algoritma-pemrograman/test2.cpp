#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Karyawan {
    string id;
    int totalJam;
    long long upah;
};

int main() {
    ifstream fileIn("lembur.txt");
    ofstream fileOut("rekap_gaji.txt");

    if (!fileIn.is_open()){
        cerr << "Gagal membuka file lembur.txt\n";
        return 0;
    }

    int n;
    fileIn >> n;

    Karyawan daftar[200]; // maksimum karyawan ada 200
    int jumlahUnik = 0;

    for (int i = 0; i < n; i++){
        string idInput;
        int jamInput;
        fileIn >> idInput >> jamInput;

        int indeksDitemukan = -1;
        for (int j = 0; j < jumlahUnik; j++){
            if (daftar[j].id == idInput){
                indeksDitemukan = j;
                break;
            }
        }

        if (indeksDitemukan != -1){
            daftar[indeksDitemukan].totalJam += jamInput;
        } else {
            daftar[jumlahUnik].id = idInput;
            daftar[jumlahUnik].totalJam = jamInput;
            jumlahUnik++;
        }
    }

    for (int i = 0; i < jumlahUnik; i++){
        if (daftar[i].totalJam >= 10){
            daftar[i].upah = daftar[i].totalJam * 50000;
        } else {
            daftar[i].upah = daftar[i].totalJam * 35000;
        }
    }

    for (int i = 0; i < jumlahUnik; i++){
        fileOut << daftar[i].id << ' ' << daftar[i].totalJam << ' ' << daftar[i].upah << '\n';
    }

    fileIn.close();
    fileOut.close();

    cout << "Berhasil memproses " << jumlahUnik << " karyawan.\n";
    
    return 0;
}