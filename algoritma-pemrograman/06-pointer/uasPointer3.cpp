#include <iostream>
using namespace std;

void balikArrayPtr(int* arr, int n){
    int kiri = 0;
    int kanan = n - 1;

    while (kiri < kanan){
        int temp = *(arr + kanan);
        *(arr + kanan) = *(arr + kiri);
        *(arr + kiri) = temp;
        kiri++;
        kanan--;
    }
}

void cariMinMaxPtr(int *arr, int n, int* minVal, int *maxVal){
    *minVal = *arr;
    *maxVal = *arr;
    for (const int* p = arr; p < arr + n; p++){
        if (*p > *maxVal){
            *maxVal = *p;
        }

        if (*p < *minVal){
            *minVal = *p;
        }
    }
}

void cetakArray(int *arr, int n, int* minVal, int* maxVal){
    cout << "Array setelah di balik     : ";
    for (int i = 0; i < n; i++){
        cout << *(arr + i) << ' ';
    }

    cout << "\nNilai Minimum    : " << *minVal;
    cout << "\nNilai Maksimum   : " << *maxVal;
}

int main(){
    int n;
    cout << "Jumlah Elemen  : "; cin >> n;
    
    int* arr = new int[n];

    cout << "Input Data     : ";

    int minVal;
    int maxVal;
    for (int i = 0; i < n; i++){
        cin >> *(arr + i); 
    }

    balikArrayPtr(arr, n);

    cariMinMaxPtr(arr, n, &minVal, &maxVal);

    cetakArray(arr, n, &minVal, &maxVal);


    delete[] arr;
    return 0;
}