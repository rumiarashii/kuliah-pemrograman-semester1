#include <iostream>
using namespace std;

void selectionSort(int *arr, int n){
    for(int* i = arr; i < arr + n - 1; i++){
        int* minPtr = i; //sudah menyimpan alamat memori

        for (int* j = i + 1; j < arr + n; j++){
            if (*j < *minPtr){
                minPtr = j; //cukup pindahkan alamat yang menunjuk  
            }
        }

        if (minPtr != i){
            int temp = *minPtr;
            *minPtr = *i;
            *i = temp;
        }
    }
}

int main(){

    int n;
    cout << "Jumlah Elemen  : "; cin >> n;
    int *arr = new int[n];
    cout << "Input Data     : "; 
    for (int i = 0; i < n; i++){
        cin >> *(arr + i);
    }

    selectionSort(arr, n);

    cout << "Hasil  : ";
    for (const int* p = arr; p < arr + n; p++){
        cout << *p << ' ';
    }
    delete[] arr;
    return 0;
}