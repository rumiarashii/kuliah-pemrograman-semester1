#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
#include <vector>
using namespace std;

void read_data(vector<string> &nama, vector<string> &namaLengkap, vector<int> &tahun, vector<string> &password, string &status){
    string tempPass;
    string tempNama, tempLengkap;
    string passProfile;

    int tempTahun;
    int rightPassword = 0;
    int counter = 0;


    ifstream password_file("password.txt");

    while (password_file >> tempPass){
        password.push_back(tempPass);
    }

    password_file.close();

    ifstream profile("lucy.txt");

    if (!profile){
        cerr << "Gagal membuka file ";
        return;
    }

  
  
    while(profile >> tempNama >> tempLengkap >> tempTahun >> passProfile){
        nama.push_back(tempNama);
        namaLengkap.push_back(tempLengkap);
        tahun.push_back(tempTahun);

        if (counter < password.size() && passProfile == password[counter]){
            rightPassword++;
        }

        counter++;
    }

    profile.close();

    if (password.empty() || counter != password.size()){
        status = "Tidak Cocok (jumlah baris berbeda)";
    } else {
        status = (rightPassword == password.size()) ? "Cocok" : "Tidak Cocok";
    }

}

void print_data(const vector<string> &nama, const vector<string> &namaLengkap, const vector<int> &tahun, const vector<string> &password, string status){
    for (int i = 0; i < nama.size(); i++){
        cout << "Nama : " << nama[i] << " | Nama Lengkap : " << namaLengkap[i] << " | Tahun : " << tahun[i] << " | Password : " << password[i]  << '\n';  
    }

    cout << "Cocok Password: " << status;
}   

int main(){

    vector<string> nama;
    vector<string> namaLengkap;
    vector<int> tahun;
    vector<string> password;
    string status;

    read_data(nama, namaLengkap, tahun, password, status);

    print_data(nama, namaLengkap, tahun, password, status);
    
    return 0;
}