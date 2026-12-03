#include <iostream>
using namespace std;

void swapInt(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(int arr[], int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (arr[j] > arr[j + 1]){
                swapInt(arr[j], arr[j + 1]);
            }
        }
    }
}

void selectionSort(int arr[], int n){
    for (int i = 0; i < n; i++){
        int minIdx = i;

        for (int j = i; j < n; j++){
            if (arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }

        if (arr[minIdx] != arr[i]){
            swapInt(arr[i], arr[minIdx]);
        }
    }
}

void insertionSort(int arr[], int n){
    for (int i = 1; i < n; i++){
        int key = arr[i]; //kartu yang dipegang saat ini
        int j = i - 1; //penunjuk untuk kekanan

        while (j >= 0 && arr[j] > key){ //ketika j lebih dari sama dengan 0 dan kartu yang dibelakang lebih besar dari yang dipegang saat ini
            arr[j + 1] = arr[j]; // tukar kartu yang di
            j--; //mundurkan j
        }

        arr[j + 1] = key;
    }
}

void cetakArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << ' ';
    }
}

//  2 bagian dari quick sort
int partisi(int arr[], int low, int high){
    int pivot = arr[high]; // elemen paling kanan untuk menajdi pivot
    int i = low - 1; // pembatas batas elemen kecil (zona kanan) dari pivot

    for (int j = low; j < high; j++){
        // jika elemen saat ini lebih kecil dari pivot, lempar ke zona kiri
        if (arr[j] > pivot){
            i++;
            swapInt(arr[i], arr[j]);
        }
    }

    swapInt(arr[i + 1], arr[high]);
    return i + 1; // kembalikan indeks final pivot
}

void quickSort(int arr[], int low, int high){
    if (low < high){
        // cari posisi final pivot (conquer)
        int pivotIdx = partisi(arr, low, high);

        // divide kiri secara rekursif
        quickSort(arr, low, pivotIdx - 1);  

        // divide kanan secare rekursif
        quickSort(arr, pivotIdx + 1, high);
    }
}

int main(){
    int arr[] = {4, 6, 9, 10, 5, 7, 8, 10, 11};
    int arr2[] = {1, 4, 6, 8, 3, 2, 10, 34, 1};
    int arr3[] = {2, 4, 4, 2, 1, 8, 1, 10, 7};
    int arr4[] = {40, 10, 50, 20, 60, 30};

    int size_1 = sizeof(arr) / sizeof(arr[0]);
    int size_2 = sizeof(arr2) / sizeof(arr2[0]);
    int size_3 = sizeof(arr3) / sizeof(arr3[0]);
    int size_4 = sizeof(arr4) / sizeof(arr4[0]);

    cout << "Bubble Sort: \n";
    bubbleSort(arr, size_1);
    cetakArray(arr, size_1);

    cout << "\n\nSelection Sort: \n";
    selectionSort(arr2, size_2);
    cetakArray(arr2, size_2);

    cout << "\n\nInsertion Sort: \n";
    insertionSort(arr3, size_3);
    cetakArray(arr3, size_3);

    cout << "\n\nQuick Sort: \n";
    quickSort(arr4, 0, size_4 - 1);
    cetakArray(arr4, size_4);
    return 0;
}