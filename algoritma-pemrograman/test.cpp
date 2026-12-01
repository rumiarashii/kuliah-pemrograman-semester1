#include <iostream>
using namespace std;

void prosesData(int* arr, int n, int* outMin, int* outMax) {
    *outMin = *arr;
    *outMax = *arr;

    for (int i = 0; i < n; i++){
        int nilaiSekarang = *(arr + i);

        if (nilaiSekarang < *outMin){
            *outMin = nilaiSekarang;
        } 

        if (nilaiSekarang > *outMax){
            *outMax = nilaiSekarang;
        }
    }

    for (int i = 0; i < n; i++){
        *(arr + i) = *(arr + i) - *outMin;
    }
}

int main() {
    int n, data[100];

    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> *(data + i);
    }

    int minVal;
    int maxVal;

    prosesData(data, n, &minVal, &maxVal);

    cout << minVal <<  " " << maxVal << '\n';
    for (int i = 0; i < n; i++){
        cout << *(data + i) << ' '; 
    }
    
    return 0;
}