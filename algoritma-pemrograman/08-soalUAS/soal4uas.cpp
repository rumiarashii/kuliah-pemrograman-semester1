#include <iostream>
using namespace std;

typedef int Array[100][2];

void bubbleSort(Array arr, int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - i - 1; j++){
            if (arr[j][1] != arr[j + 1][1]){
                if (arr[j][1] < arr[j + 1][1]){
                    int temp = arr[j][0];
                    arr[j][0] = arr[j + 1][0];
                    arr[j + 1][0] = temp;

                    int temp2 = arr[j][1];
                    arr[j][1] = arr[j + 1][1];
                    arr[j + 1][1] = temp2;
                }
            } else {
                if (arr[j][0] > arr[j + 1][0]){
                    int temp = arr[j][0];
                    arr[j][0] = arr[j + 1][0];
                    arr[j + 1][0] = temp;

                    int temp2 = arr[j][1];
                    arr[j][1] = arr[j + 1][1];
                    arr[j + 1][1] = temp2;
                }
            }
        }
    }
}

int main(){

    int n;
    long long target;
    cin >> n;

    Array arr;
    for (int i = 0; i < n; i++){
        int x1, x2, x3;

        cin >> arr[i][0] >> x1 >> x2 >> x3;

        arr[i][1] = x1 + x2 + x3;
        
    }

    bubbleSort(arr, n);

    cin >> target;

    for (int i = 0; i < n; i++){
        cout << arr[i][0] << " " << arr[i][1] << '\n';
    }

    bool found = false;
    long long x;
    for (int i = 0; i < n; i++){
        if (arr[i][0] == target){
            found = true;
            x = i;
            break;
        }
    }

    if (found){
        cout << "FOUND " << arr[x][0] << " " << arr[x][1];
    }

    return 0;
}