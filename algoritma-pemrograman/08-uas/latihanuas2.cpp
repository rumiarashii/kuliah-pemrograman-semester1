#include <iostream>
using namespace std;

int main() {
    int uang, jumlah = 0;
    int pecahan[] = {100000, 50000, 20000, 10000, 5000, 2000, 1000};
    int size = sizeof(pecahan) / sizeof(pecahan[0]);
    cout << "Masukkan uang kembalian: ";
    cin >> uang;

    for (int i = 0; i < size; i++){
        int jumlahLembar = uang / pecahan[i];

        if (jumlahLembar > 0){
            cout << pecahan[i] << " x " << jumlahLembar << '\n';
            jumlah += jumlahLembar;
            uang %= pecahan[i];
        }
    }

    cout << "Total Lembar   : " << jumlah << '\n';
    cout << "Sisa           : " << uang;
    return 0;
}