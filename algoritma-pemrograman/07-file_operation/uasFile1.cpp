#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
using namespace std;



int main(){

    ifstream in("pesan.txt");
    char ch;
    int vokal = 0;
    int angka = 0;

    if (!in.is_open()){
        cout << "Data cant opened!" << '\n';
        return 1;
    }

    ofstream out("rahasia.txt");
    if (!out.is_open()){
        cout << "Cant be opened!" << '\n';
        return 1;
    }

    while (in.get(ch)){
        if (ch == 'A' || ch == 'a' || ch == 'I' || ch == 'i' || ch == 'U' || ch == 'u' || ch == 'E' || ch == 'e' || ch == 'O' || ch == 'o'){
            vokal++;
        } else if (isdigit(static_cast<unsigned char>(ch))){
            angka++;
        }

        if (ch >= 'a' && ch <= 'z') {
            ch = (ch - 'a' + 3) % 26 + 'a';
        } else if (ch >= 'A' && ch <= 'Z') {
            ch = (ch - 'A' + 3) % 26 + 'A';
        }

        out.put(ch);
    }

    in.close();
    out.close();


    cout << "Pesan Berhasil Diproses! \n";
    cout << "Vokal  : " << vokal << '\n';
    cout << "Angka  : " << angka << '\n';
    return 0;
}