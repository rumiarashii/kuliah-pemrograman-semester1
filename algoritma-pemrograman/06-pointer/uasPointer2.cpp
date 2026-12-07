#include <iostream>
using namespace std;

void tukarPtr(int *p1, int *p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void analisisAngka(int *x, int *y, int *z){
        if (*x > *y){
            tukarPtr(x, y);
            cout << *x << " " << *y << " " << *z << '\n';
        }
        
        if (y > z){
            tukarPtr(y, z);
            cout << *x << " " << *y << " " << *z << '\n';
        }

        if (*x > *y){
            tukarPtr(x, y);
            cout << *x << " " << *y << " " << *z << '\n';
        }
    

    *x *= 2;
    *z += *x;
}

int main(){
    int a, b, c;
    cin >> a >> b >> c;

    analisisAngka(&a, &b, &c);

    cout << "a = " << a << ", b = " << b << ", c = " << c << '\n';
    return 0;
}