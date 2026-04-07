#include <iostream>
using namespace std;

struct detailAlamat {
    string desa;
    string kota;
};

struct orang {
    string nama;
    detailAlamat alamat;
    int umur;
};

int main() {
    orang mhs[3];

    for (int i = 0; i < 3; i++) {
        cout << "----- Input Data -----" << endl;
        cout << "Isi data nama: ";
        getline(cin, mhs[i].nama);
        cout << "Isi data desa: ";
        getline(cin, mhs[i].alamat.desa);
        cout << "Isi data kota: ";
        getline(cin, mhs[i].alamat.kota);
        cout << "Isi data umur: ";
        cin >> mhs[i].umur;
        cin.ignore(); // To ignore the newline character left by cin
        cout << endl;
    }

    for (int i = 0; i < 3; i++) {
        cout << "----- Output Data -----" << endl;
        cout << "Nama: " << mhs[i].nama << endl;
        cout << "Desa: " << mhs[i].alamat.desa << endl;
        cout << "Kota: " << mhs[i].alamat.kota << endl;
        cout << "Umur: " << mhs[i].umur << endl;
    };

};