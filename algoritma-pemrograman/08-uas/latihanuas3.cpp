#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Mahasiswa {
    string nama;
    int tugas, uts, uas;
    double nilaiAkhir;
    char grade;
};

void swapStruct(Mahasiswa &dataA, Mahasiswa &dataB){
    Mahasiswa temp = dataA;
    dataA = dataB;
    dataB = temp;
}

void sortStruct(Mahasiswa data[], int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (data[j].nilaiAkhir != data[j + 1].nilaiAkhir){
                if (data[j].nilaiAkhir < data[j + 1].nilaiAkhir){
                    swapStruct(data[j], data[j + 1]);
                }
            } else {
                if (data[j].nama > data[j + 1].nama){
                    swapStruct(data[j], data[j + 1]);
                }
            }
        }
    }
}

int main() {
    int n;
    cin >> n;
    Mahasiswa mhs[100];
    int jumlahGrade[5] = {0, 0, 0, 0, 0};
    char jenisGrade[5] = {'A', 'B', 'C', 'D', 'E'};
    int lulus = 0;

    for (int i = 0; i < n; i++){
        cin >> mhs[i].nama >> mhs[i].tugas >> mhs[i].uts >> mhs[i].uas;

        mhs[i].nilaiAkhir = (mhs[i].tugas * 0.3) + (mhs[i].uts * 0.3) + (mhs[i].uas * 0.4);

        if (mhs[i].nilaiAkhir >= 85){
            mhs[i].grade = 'A';
            lulus++;
            jumlahGrade[0] += 1;
        } else if (mhs[i].nilaiAkhir >= 70){
            mhs[i].grade = 'B';
            lulus++;
            jumlahGrade[1] += 1;
        } else if (mhs[i].nilaiAkhir >= 55){
            mhs[i].grade = 'C';
            lulus++;
            jumlahGrade[2] += 1;
        } else if (mhs[i].nilaiAkhir >= 40){
            mhs[i].grade = 'D';
            jumlahGrade[3] += 1;
        } else {
            mhs[i].grade = 'E';
            jumlahGrade[4] += 1;
        }
    }

    sortStruct(mhs, n);

    cout << '\n';

    for (int i = 0; i < n; i++){
        cout << mhs[i].nama << " " << fixed << setprecision(1) << mhs[i].nilaiAkhir << " " << mhs[i].grade << '\n';
    }

    for (int i = 0; i < 5; i++){
        cout << jenisGrade[i] << ' ' << jumlahGrade[i] << '\n';
    }

    cout << "LULUS " << lulus;

    return 0;
}