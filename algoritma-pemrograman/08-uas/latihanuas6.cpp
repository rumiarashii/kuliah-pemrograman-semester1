#include <iostream>
#include <fstream>
using namespace std;

struct Karyawan{
    char id[16];
    int jamKerja;
    long long upah;
};

void urutkanKaryawan(Karyawan* data, int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            Karyawan* kiri = data + j;
            Karyawan* kanan = data + j + 1;

            if (kiri->upah != kanan->upah){
                if (kiri->upah < kanan->upah){
                    Karyawan temp = *kiri;
                    *kiri = *kanan;
                    *kanan = temp;
                }
            } else {
                if (kiri->id > kanan->id){
                     Karyawan temp = *kiri;
                    *kiri = *kanan;
                    *kanan = temp;
                }
            }
        }
    }
}

int main(){
    ofstream out("rekapgaji.txt");
    int n;
    cin >> n;
    long long totalUpah = 0;
    Karyawan* daftar = new Karyawan[n];

    for (int i = 0; i < n; i++){
        cin >> daftar[i].id >> daftar[i].jamKerja;

        if (daftar[i].jamKerja >= 40){
            daftar[i].upah = daftar[i].jamKerja * 50000LL;
            totalUpah += daftar[i].upah;
        } else {
            daftar[i].upah = daftar[i].jamKerja * 35000LL;
            totalUpah += daftar[i].upah;
        }
    }

    urutkanKaryawan(daftar, n);

    for (int i = 0; i < n; i++){
        out << daftar[i].id << " " << daftar[i].jamKerja << " " << daftar[i].upah << '\n';
    }

    out << "Total Upah  : " << totalUpah;

    out.close();
    delete[] daftar;
    return 0;
}