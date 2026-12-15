#include <iostream>
#include <fstream>
using namespace std;

typedef long long Array[50];

long long balikAngka(long long x, long long terbalik = 0){
    if (x == 0){
        return terbalik;
    }

    return balikAngka(x / 10, terbalik * 10 + (x % 10));

}

bool isPalindrom(long long x){
    if (x < 0){
        return false;
    }

    return x == balikAngka(x);
}

int main(){
    int n;
    cin >> n;

    Array arr;

    int* palindrom = new int[n];
    int jumlah = 0;

    ofstream out("palindrom.txt");

    if (!out.is_open()){
        cout << "File tidak bisa dibuka!";
        return 1;
    }

    bool pertama = true;
    for (int i = 0; i < n; i++){
        cin >> arr[i];

        if (isPalindrom(arr[i])){
            if (!pertama){
                out << ' ';
            }

            out << arr[i];
            pertama = false;
            palindrom[jumlah] = arr[i];
            jumlah++;
        }
    }

    if (jumlah == 0){
        cout << jumlah;
        out << "NONE";
    } else {
        cout << jumlah;
    }

    out.close();
    delete[] palindrom;
    return 0;
}