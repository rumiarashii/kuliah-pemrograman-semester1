#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Kurir {
    string id;
    int sukses, gagal, jarak;
    int skor;
};

void swapStruct(Kurir &dataA, Kurir &dataB){
    Kurir temp = dataA;
    dataA = dataB;
    dataB = temp;
}

void sortStruct(Kurir data[], int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (data[j].skor != data[j + 1].skor){
                if (data[j].skor < data[j + 1].skor){
                    swapStruct(data[j], data[j + 1]);
                }
            } else if (data[j].sukses != data[j + 1].sukses){
                if (data[j].sukses < data[j + 1].sukses){
                    swapStruct(data[j], data[j + 1]);
                }
            } else {
                if (data[j].id > data[j + 1].id){
                    swapStruct(data[j], data[j + 1]);
                }
            }
        }
    }
}

int main() {
    int n;
    cin >> n;

    Kurir *data = new Kurir[n];

    for (int i = 0; i < n; i++){
        cin >> data[i].id >> data[i].sukses >> data[i].gagal >> data[i].jarak;

        data[i].skor = (10 * data[i].sukses) - (15 * data[i].gagal) + data[i].jarak;
    }

    sortStruct(data, n);

    cout << data[0].id << " " << data[0].skor;

    delete[] data;

    return 0;
}