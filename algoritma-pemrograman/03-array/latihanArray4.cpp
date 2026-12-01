#include <iostream>
using namespace std;

typedef int Larik[50];
typedef int Matriks[50][50];

// SOAL 1
void pindahkanNol(Larik& data, int n){
    for (int i = 0; i < n; i++){
        if (data[i] != 0){
            for (int j = 0; j < n; j++){
                if (data[j] == 0){
                    int temp = data[i];
                    data[i] = data[j];
                    data[j] = temp;
                }
            }
        }
    }
}

void cetakLarik(Larik data, int n){
    for (int i = 0; i < n; i++){
        cout << data[i] << (i == n - 1 ? '\n' : ' ');
    }
}

// SOAL 2
void putar90derajat(Matriks asal, Matriks &hasil, int baris, int kolom){
    for (int i = 0; i < kolom; i++){
        for (int j = 0; j < baris; j++){
            hasil[i][j] = asal[baris - 1 - j][i];
        }
    }
}

void cetakMatriks(Matriks hasil, int baris, int kolom){
    for (int i = 0; i < baris; i++){
        for (int j = 0; j < kolom; j++){
            cout << hasil[i][j] << ' ';
        }

        cout << '\n';
    }
}

int main(){
    Larik data = {1, 0, 2};
    int size_1 = 3;

    Larik data2 = {0, 0, 0, 4, 0, 5};
    int size_2 = 6;

    pindahkanNol(data, size_1);
    cetakLarik(data, size_1);

    pindahkanNol(data2, size_2);
    cetakLarik(data2, size_2);

    cout << "\n\n";

    Matriks M1 = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    Matriks H1;

    putar90derajat(M1, H1, 3, 3);
    cetakMatriks(H1, 3, 3);
    cout << '\n';

    Matriks M2 = {
        {10, 20, 30, 40},
        {50, 60, 70, 80}
    };
    Matriks H2;
    putar90derajat(M2, H2, 2, 4);
    cetakMatriks(H2, 4, 2);
    return 0;
}