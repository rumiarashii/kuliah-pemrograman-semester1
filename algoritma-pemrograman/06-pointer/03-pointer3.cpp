#include <iostream>
using namespace std;


int main(){
    int data[6] = {12, 45, 7, 89, 23, 50};
    int cari = 89;

    for (int *ptr = data; ptr < data + 6; ptr++){
        if (*ptr == cari){
            cout << "Ditemukan di alamat: " << ptr << '\n';
            cout << "Berada di indeks   : " << (ptr - data);
        } 
    }
    return 0;
}

