#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Pemain{
    string nickname;
    int *skorRonde;
    double totalSkor = 0;
    double rataRata;
};

void addPemain(Pemain *&jumlahPemain, int &n, int &ronde){
    cout << "Masukkan jumlah pemain yang akan diinput   : "; cin >> n;
    cout << "Masukkan jumlah ronde                      : "; cin >> ronde;
    jumlahPemain = new Pemain[n];

    cout << "\nINPUT PEMAIN\n";
    for (int i = 0; i < n; i++){
        cout << "PEMAIN " << i + 1 << '\n';
        cout << "Masukkan nickname  : "; cin >> jumlahPemain[i].nickname; 
        jumlahPemain[i].skorRonde = new int[ronde];
        for (int j = 0; j < ronde; j++){
            cout << "Skor Ronde - " << j + 1 << " : "; cin >> jumlahPemain[i].skorRonde[j];
            jumlahPemain[i].totalSkor += *(jumlahPemain[i].skorRonde + j);
        }

        jumlahPemain[i].rataRata = jumlahPemain[i].totalSkor / ronde;
    }
}

void sortPemain(Pemain *&jumlahPemain, const int &n){
    for (int i = 0; i < n - 1; i++){
        int minIdx = i;

        for (int j = i + 1; j < n; j++){
            if (jumlahPemain[j].totalSkor != jumlahPemain[minIdx].totalSkor){
                if (jumlahPemain[j].totalSkor < jumlahPemain[minIdx].totalSkor){
                    minIdx = j;
                }
            } else {
                if (jumlahPemain[j].nickname < jumlahPemain[minIdx].nickname){
                    minIdx = j;
                }
            }
        }

        if (minIdx != i){
            Pemain temp  = jumlahPemain[i];
            jumlahPemain[i] = jumlahPemain[minIdx];
            jumlahPemain[minIdx] = temp;
        }
    }
}

void cetakData(Pemain *&jumlahPemain, const int &n, const int &ronde){
    sortPemain(jumlahPemain, n);

    ofstream out_file;
    out_file.open("leaderboard_final.txt", ios::app);

    if (out_file.is_open()){
        for (int i = 0; i < n; i++){
            out_file << i + 1 << "  | " << jumlahPemain[i].nickname << "    | ";
            for (int j = 0; j < ronde; j++){
                out_file << jumlahPemain[i].skorRonde[j] << "   | ";
            }
            out_file << jumlahPemain[i].totalSkor << "      | " << jumlahPemain[i].rataRata << '\n';
        }
    } else {
        cerr << "Error! File tidak ditemukan atau tidak bisa diakses";
        return;
    }

    out_file.close();
}

void deallocation(Pemain *&jumlahPemain, const int &n){
    for (int i = 0; i < n; i++){
        delete[] jumlahPemain[i].skorRonde;
    }

    delete[] jumlahPemain;
    jumlahPemain = nullptr;
}

int main(){
    int n, ronde;
    Pemain* jumlahPemain = nullptr;
    addPemain(jumlahPemain, n, ronde);

    cetakData(jumlahPemain, n, ronde);

    deallocation(jumlahPemain, n);

    return 0;
}