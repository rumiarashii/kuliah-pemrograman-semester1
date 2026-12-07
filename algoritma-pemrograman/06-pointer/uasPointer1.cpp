#include <iostream>
using namespace std;

int main(){
    // pemahaman dan recall basic pointer
    int a = 10;
    int b = 20;

    int *p = &a; // menyimpan alamat dari var a ke variabel pointer p
    int *q = &b; // sama seperti variabel p
    int &r = a; // reference variabel a sebagai variabel r, jika salah satunya dimodifikasi maka akan bersifat terikat

    *p = 15; // dengan adanya dereference, sistem akan menelusuri alamat yang tersimpan di p dan mengubahnya menjadi 15 (a = 15)
    r += 5; // menambah r dan a dengan 5 (a = r = 20)
    p = q; // menyalin alamat yang tersimpan di q ke p
    *p = r + 10; // alamat yang tersimpan di p, sekarang alamat b akan menjadi 20 + 10 = 30
    r = *q - 5; // variabel r atau a akan menjadi 30 - 5 = 25

    // tebakan a = 25, b = 30, *p = 30, *q = 30, r = 25 (BENAR)
    cout << "a = " << a << ", b = " << b << ", *p = " << *p << ", *q = " << *q << ", r = " << r << '\n';
    return 0;
}