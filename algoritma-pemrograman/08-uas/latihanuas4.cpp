#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, m, a, b;
    cin >> n >> m >> a >> b;

    int orientasi1 = (n / a) * (m / b);
    int orientasi2 = (n / b) * (m / a);

    cout << max(orientasi1, orientasi2) << '\n';
    return 0;
}