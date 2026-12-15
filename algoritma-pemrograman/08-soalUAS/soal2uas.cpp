#include <iostream>
using namespace std;

bool isPrima(int x, int pembagi){
    if (x < 2){
        return false;
    }

    if (pembagi * pembagi > x){
        return true;
    }

    if (x % pembagi == 0){
        return false;
    }

    return isPrima(x, pembagi + 1);

}

int main(){
    int n;
    cin >> n;

    int* arr = new int[n];
    long long total = 0;
    int jumlah = 0;

    for (int i = 0; i < n; i++){
        cin >> arr[i];

        if (isPrima(arr[i], 2)){
            cout << arr[i] << ' ';
            jumlah++;
            total += arr[i];
        }

    }

    if (jumlah == 0){
        cout << "NONE";
    } else {
        cout << '\n' << jumlah << '\n' << total;
    }

    
    delete[] arr;
    return 0;
}