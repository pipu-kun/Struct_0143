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
    orang mhs;

    cout << "----- Input Data -----" << endl;
    cout << "Isi data nama: ";
    cin >> mhs.nama;
    cout << "Isi data desa: ";
    cin >> mhs.alamat.desa;
    cout << "Isi data kota: ";
    cin >> mhs.alamat.kota;
    cout << "Isi data umur: ";
    cin >> mhs.umur;
    cout << endl;

    cout << "----- Output Data -----" << endl;
    cout << "Nama: " << mhs.nama << endl;
    cout << "Desa: " << mhs.alamat.desa << endl;
    cout << "Kota: " << mhs.alamat.kota << endl;
    cout << "Umur: " << mhs.umur << endl;
};