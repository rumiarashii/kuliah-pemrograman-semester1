#include <iostream>
#include <string>
using namespace std;

struct Waktu{
    int jam;
    int menit;
    int detik;
};

struct Tiket{
    string platNomor;
    string jenisKendaraan;
    Waktu jamDatang;
    Waktu jamPulang;

    long long lamaParkir = 0;
    int tarif = 0;
    Waktu jamParkir;
};

void inputData(Tiket &parkir){
    cout << "Plat Nomor     : "; getline(cin, parkir.platNomor);
    cout << "Jenis Kendaraan: "; cin >> parkir.jenisKendaraan;
    cout << "Jam Datang     : "; cin >> parkir.jamDatang.jam >> parkir.jamDatang.menit >> parkir.jamDatang.detik;
    cout << "Jam Pulang     : "; cin >> parkir.jamPulang.jam >> parkir.jamPulang.menit >> parkir.jamPulang.detik;
}

void timeConverter(Tiket &parkir){
    parkir.lamaParkir = ((parkir.jamPulang.jam * 3600) + (parkir.jamPulang.menit * 60) + (parkir.jamPulang.detik) - 
    ((parkir.jamDatang.jam * 3600) + (parkir.jamDatang.menit * 60) + (parkir.jamDatang.detik)));

    if (parkir.lamaParkir < 0){
        parkir.lamaParkir += 24 * 3600;
    }

    parkir.jamParkir.jam = parkir.lamaParkir / 3600;
    int sisaDetik = parkir.lamaParkir % 3600;
    parkir.jamParkir.menit = sisaDetik / 60;
    parkir.jamParkir.detik = sisaDetik % 60;
}

int main(){
    Tiket parkir;

    inputData(parkir);

    timeConverter(parkir);

    int totalJam = parkir.jamParkir.jam;
    if (parkir.lamaParkir == 0 || parkir.lamaParkir % 3600 != 0){
        totalJam++;
    }

    
    if (parkir.jenisKendaraan == "Mobil"){
       parkir.tarif = 5000 + (totalJam - 1) * 3000;

       if (parkir.tarif > 25000){
            parkir.tarif = 25000;
       }

    } else {
        parkir.tarif = 2000 + (totalJam - 1) * 1500;
    }

    cout << "\n=== TIKET PARKIR === \n";
    cout << "Plat Nomor     : " << parkir.platNomor << '\n';
    cout << "Jenis Kendaraan: " << parkir.jenisKendaraan << '\n';
    cout << "Jam Datang     : " << parkir.jamDatang.jam << ":" << parkir.jamDatang.menit << ":" << parkir.jamDatang.detik << '\n';
    cout << "Jam Pergi      : " << parkir.jamPulang.jam << ":" << parkir.jamPulang.menit << ":" << parkir.jamPulang.detik << '\n';
    cout << "Lama Parkir    : " << parkir.jamParkir.jam << ":" << parkir.jamParkir.menit << ":" << parkir.jamParkir.detik << '\n';
    cout << "Tarif          : " << parkir.tarif;


    return 0;
}