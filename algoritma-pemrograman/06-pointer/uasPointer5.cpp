#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float ipk;
};

Mahasiswa* cariIpkTertinggi(Mahasiswa* daftar, int n){
    Mahasiswa* tertinggi = daftar;
    for (Mahasiswa* p = daftar; p < daftar + n; p++){
        if ((p->ipk) > (tertinggi->ipk)){
            tertinggi = p; // memindahkan tertinggi ke *p
        }
    }

    return tertinggi;
}

void beriBonusIpk(Mahasiswa* target, float bonus){
    target->ipk += bonus;

    if (target->ipk > 4.0){
        target->ipk = 4.0;
    }
}


int main(){
    int n;
    cout << "Jumlah Mahasiswa    : "; cin >> n;
    Mahasiswa* daftar = new Mahasiswa[n];

    int jumlahMhs = 0;
    for (Mahasiswa* p = daftar; p < daftar + n; p++){
        jumlahMhs++;
        cout << "Mahasiswa " << jumlahMhs << " \n";
        cout << "NIM    : "; cin.ignore(); getline(cin, p->nim);
        cout << "Nama   : "; getline(cin, p->nama);
        cout << "IPK    : ";cin >> p->ipk;
    }

    Mahasiswa* terbaik = cariIpkTertinggi(daftar, n);

    cout << "\n--- HASIL ---\n";
    cout << "IPK TERTINGGI AWAL : " << terbaik->nama << " (" << terbaik->ipk << ") \n";
    beriBonusIpk(terbaik, 0.25);
    cout << "Setelah Bonus 0.25 : " << terbaik->nama << " (" << terbaik->ipk << ") \n";
    cout << "Daftar Mahasiswa Akhir \n";
    for (Mahasiswa *p = daftar; p < daftar + n; p++){
        cout << "[" << p->nim << "] " << p->nama << " IPK = " << p->ipk << '\n';
    }

    delete[] daftar;

    return 0;
}