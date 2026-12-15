#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Mahasiswa{
    string nama;
    int nilai;
};

typedef Mahasiswa mhsArr[50];

void inputNilai(Mahasiswa* daftar, int n){
    ofstream out("hasil.txt");
    if (!out.is_open()){
        cout << "File tidak bisa dibuka\n";
        return;
    }

    for (Mahasiswa* p = daftar; p < daftar + n; p++){
        cin >> p->nama >> p->nilai;

        out << p->nama << " " << p->nilai << '\n';
    }

    out.close();
}

int main(){
    int n;
    cin >> n;

    mhsArr daftar;

    inputNilai(daftar, n);


    ifstream in("hasil.txt");

    if (!in.is_open()){
        cout << "File tidak bisa dibuka!";
        return 1;
    }

    for (int i = 0; i < n; i++){
        string tempNama;
        int nilai;

        in >> tempNama >> nilai;

        cout << tempNama << " " << nilai << '\n';
    }

    in.close();


    return 0;
}