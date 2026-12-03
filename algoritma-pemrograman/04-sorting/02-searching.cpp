#include <iostream>
using namespace std;

void swapInt(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void linearSearch(int arr[], int n, int target){
    for (int i = 0; i < n; i++){
        if (arr[i] == target){
            cout << target << " ditemukan di indeks " << i << '\n';
        }
    }
}

int partisi(int arr[], int high, int low){
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++){
        if (arr[j] < pivot){
            i++;
            swapInt(arr[j], arr[i]);
        }
    }

    swapInt(arr[i + 1], arr[high]); // i + 1 adalah posisi pivot
    return i + 1; // return posisi pivot
}

void quickSort(int arr[], int high, int low){
    if (low < high){
        int pivotIdx = partisi(arr, high, low);

        quickSort(arr, pivotIdx - 1, low);

        quickSort(arr, high, pivotIdx + 1);
    }
}

void inputArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
}

void binarySearch(int arr[], int n, int target){
    int left = 0;
    int right = n - 1;
    bool found = false;

    while (left <= right){
        int mid = left + (right - left) / 2;

        if (arr[mid] == target){
            cout << target << " ditemukan di indeks " << mid << " yang telah sorted";
            found = true;
            break; 
        } else if (arr[mid] < target){
            left = mid + 1;
        } else if (arr[mid] > target){
            right = mid - 1;
        }
    }

    if (!found){
        cout << "Tidak ditemukan";
    }
}

int recursiveBinary(int arr[], int left, int right, int target){
    if (left > right){
        return -1;
    }
    
    int mid = left + (right - left) / 2;

    if (arr[mid] == target){
        return mid;
    } else if (arr[mid] < target){
        return recursiveBinary(arr, mid + 1, right, target);
    } else if (arr[mid] > target){
        return recursiveBinary(arr, left, mid - 1, target);
    }
}

void cetakArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << (i == n - 1 ? '\n' : ' ');
    }
}

int main(){

    int n, target; 
    cin >> n;
    cout << "Target : "; cin >> target;
    int *arr = new int[n];

    inputArray(arr, n);

    cout << "\nLinear Search    : \n";
    linearSearch(arr, n, target);

    cout << "\nBinary Search    : \n";
    quickSort(arr, n - 1, 0);
    cout << "Sorted Array \n";
    cetakArray(arr, n);
    binarySearch(arr, n, target);

    delete[] arr;

    return 0;
}