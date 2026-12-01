#include <iostream>
using namespace std;

typedef int Peta[10][10];

void isiWilayah(Peta &grid, int baris, int kolom, int r, int c, int warnaLama, int warnaBaru){
    if (r < 0 || r >= baris){
        return;
    } else if (c < 0 || c >= kolom){
        return;
    }

    if (warnaLama == warnaBaru){
        return;
    }
    else if (grid[r][c] != warnaLama){
        return;
    } else {
        grid[r][c] = warnaBaru;

        isiWilayah(grid, baris, kolom, r - 1, c, warnaLama, warnaBaru); //tetangg atas
        isiWilayah(grid, baris, kolom, r + 1, c, warnaLama, warnaBaru); //tetangga bawah
        isiWilayah(grid, baris, kolom, r, c - 1, warnaLama, warnaBaru); //tetangga kiri
        isiWilayah(grid, baris, kolom, r, c + 1, warnaLama, warnaBaru); //tetangga kanan
    }
}

void cetakWilayah(Peta grid, int baris, int kolom){
    for (int i = 0; i < baris; i++){
        for (int j = 0; j < kolom; j++){
            cout << grid[i][j] << ' ';
        }

        cout << '\n';
    }
}

int main(){
    Peta wilayah = {
        {1, 1, 2, 2, 2},
        {1, 1, 2, 3, 2},
        {2, 2, 2, 3, 2},
        {4, 1, 1, 2, 2},
        {4, 1, 1, 1, 3}
    };

    int baris = 5, kolom = 5;
    int startR = 1, startC = 2;
    int warnaLama = wilayah[startR][startC];
    int warnaBaru = 9;

    isiWilayah(wilayah, baris, kolom, startR, startC, warnaLama, warnaBaru);
    cetakWilayah(wilayah, baris, kolom);

    return 0;
}