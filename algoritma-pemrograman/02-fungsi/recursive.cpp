#include <iostream>
#include <string>
using namespace std;

// soal 1
int hitungGenap(int n){
    if (n < 10){
        if (n % 2 == 0){
            return 1;
        } else {
            return 0;
        }
    }

    int lastDigit;

    lastDigit = n % 10;

    if (lastDigit % 2 == 0){
        return 1 + hitungGenap(n / 10);
    } else {
        return 0 + hitungGenap(n / 10);
    }
}

// soal 2
bool isPalindrom(string teks, int kiri, int kanan){
    if (kiri >= kanan){
        return true;
    }

    if (teks[kiri] != teks[kanan]){
        return false;
    } else {
        return isPalindrom(teks, kiri + 1, kanan - 1);
    }  
}

// soal 4
int binarySearch(int arr[], int kiri, int kanan, int target){
    int mid = kiri + (kanan - kiri) / 2;

    if (arr[mid] == target){
        return mid;
    }

    if (kiri > kanan){
        return -1;
    }

    if (target < arr[mid]){
        return binarySearch(arr, kiri, mid - 1, target);
    } else{
        return binarySearch(arr, mid + 1, kanan, target);
    }
}

// soal 4
int hanoiHitung(int n, char asal, char bantu, char tujuan){
    if (n == 1){
        cout << "Pindah cakram 1 dari " << asal << " ke " << tujuan << '\n';
        return 1;
    } else {
        return hanoiHitung(n-1, asal, tujuan, bantu) + hanoiHitung(1, asal, bantu, tujuan) + hanoiHitung(n-1, bantu, asal, tujuan);
    }
}

int main(){
    string teks = "algoritma";

    int data[] = {3, 8, 12, 19, 25, 31, 40};
    int length = sizeof(data) / sizeof(data[0]);

    cout << "Hasil Hitung Genap     : " << hitungGenap(482150) << endl;
    cout << "Palindrom atau tidak   : " << (isPalindrom(teks, 0, teks.length() - 1) ? "Ya" : "Tidak") << '\n'; // -1 karena dalam string diperlakukan seperti indeks dalam array

    cout << "\nBinary Search\n";
    cout << "Hasil Binary target (25)   : " << (binarySearch(data, 0, length - 1, 25) == -1 ? "Tidak ditemukan" : "Ditemukan") << '\n';
    cout << "Hasil Binary target (10)   : " << (binarySearch(data, 0, length - 1, 10) == -1 ? "Tidak ditemukan" : "Ditemukan") << '\n';

    cout << "\nMenara Hanoi\n";
    int total = hanoiHitung(3, 'A', 'B', 'C');
    cout << "Total Langkah  : " << total << '\n';
    return 0;
}