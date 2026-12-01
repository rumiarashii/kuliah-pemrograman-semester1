#include <iostream>
using namespace std;

typedef int Larik[50];
typedef int Matriks[10][10];

// soal 1
void kalikanDua(int arr[], int n){
    for (int i = 0; i < n; i++){
        arr[i] *= 2;
    }
}

void cetakArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << ((i + 1 == n) ? '\n' : ' ');
    }
}

// soal 2
void balikArray(Larik& arr, int n){
    for (int i = 0; i < n / 2; i++){
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;   
    }
}

int cariSelisihMin(Larik arr, int n){
    int terbesar = arr[0];
    int terkecil = arr[0];

    for (int i = 0; i < n; i++){
        if (terkecil > arr[i]){
            terkecil = arr[i];
        }

        if (terbesar < arr[i]){
            terbesar = arr[i];
        }
    }

    return terbesar - terkecil;
}

// soal 3
void geserKiri(Larik& arr, int n, int k){
    if (n <= 1) return;

    // menggeser 7 kali sama persis dengan menggeser 7 % 5 = 2 kali.
    k = k % n;

    for (int i = 0; i < k; i++){
        // amankan paling kiri
        int temp = arr[0]; 

        // geser paling kiri
        for (int j = 0; j < n - 1; j++){
            arr[j] = arr[j + 1];
        }

        // elemen 0 pasang di yang paling atas
        arr[n - 1] = temp;
    }
}

void hapusDuplikat(Larik& arr, int &n){
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (arr[i] == arr[j]){
                for (int k = j; k < n - 1; k++){
                    arr[k] = arr[k + 1];
                }

                n--; //jumlah elemen aktif berkurang
                j--; //mundurkan j agar penghuni j baru terdeteksi juga
            }
        }
    }
}

void cetakLarik(Larik arr, int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << ' ';
    }
}

// soal 4
void transposeMatriks(Matriks asal, Matriks& hasil, int baris, int kolom){
    for (int i = 0; i < kolom; i++){
        for (int j = 0; j < baris; j++){
            hasil[i][j] = asal[j][i];
        }
    }
}

void cetakMatriks(Matriks T, int baris, int kolom){
    for (int i = 0; i < baris; i++){
        for (int j = 0; j < kolom; j++){
            cout << T[i][j] << ' ';
        }
        cout << '\n';
    }
}


int main(){

    int data[] = {3, 7, 2, 9};
    Larik angka = {10, 4, 25, 8, 15, 8, 10, 11, 14, 9};
    Matriks A = {
        {1,2,3},
        (4,5,6)
    };
    Matriks T;

    int size = sizeof(data) / sizeof(data[0]);
    int size_2 = 10;
    int k = 3;

    kalikanDua(data, size);
    cout << "Soal 1: \n";
    cetakArray(data, size);

    balikArray(angka, size_2);
    cout << "Soal 2: \n";
    for (int i = 0; i < size_2; i++){
        cout << angka[i] << ((i + 1 == size_2) ? '\n' : ' ');
    }

    cout << "Selisih: " << cariSelisihMin(angka, size_2) << "\n\n";

    cout << "Soal 3 : \nGeser kiri sebanyak k \n";
    geserKiri(angka, size_2, k);
    cetakLarik(angka, size_2);
    cout << "\nHapus duplikat \n";

    hapusDuplikat(angka, size_2);
    cetakLarik(angka, size_2);

    cout << "\n\nTranspose Matriks: \n";
    transposeMatriks(A, T, 2, 3);
    cetakMatriks(T, 3, 2);



    return 0;
}