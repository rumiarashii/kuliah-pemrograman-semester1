#include <iostream>
#include <fstream>
using namespace std;

int hitungTotal(int *data, int n){
    int total = 0;
    for (int i = 0; i < n; i++){
        total += *(data + i);
    }

    return total;
}

int main() {
    ofstream out("hasil.txt");
    char nama[100][31];
    int nilai[100];
    int n;
    cin >> n;

    int idxTertinggi = 0;
    int jumlahLulus = 0;
    int jumlahTidakLulus = 0;

    for (int i = 0; i < n; i++){
        cin >> nama[i] >> nilai[i];

        if (nilai[i] > nilai[idxTertinggi]){
            idxTertinggi = i;
        }
    }

    for (int i = 0; i < n; i++){
        out << nama[i] << " " << nilai[i] << " ";
        if (nilai[i] >= 60){
            out << "LULUS\n";
            jumlahLulus++;
        } else {
            out << "TIDAK LULUS\n";
            jumlahTidakLulus++;
        }
    }

    int totalNilai = hitungTotal(nilai, n);
    double rataRata = (double)totalNilai / n;

    out << "Lulus " << jumlahLulus << '\n';
    out << "Tidak Lulus " << jumlahTidakLulus << '\n';
    out << "Rata Rata " << rataRata << '\n';
    out << "Tertinggi " << nama[idxTertinggi] << ' ' << nilai[idxTertinggi] << '\n';

    out.close();
    return 0;
}