#include <iostream>
using namespace std;

struct orang {
    string nama;
    string alamat;
    int umur;
};

int main() {
    orang mhs;

    cout << "Isi data nama: ";
    cin >> mhs.nama;
    cout << "Isi data alamat: ";
    cin >> mhs.alamat;
    cout << "Isi data umur: ";
    cin >> mhs.umur;
    cout << endl;

    cout << "data tampil" << endl;
    cout << "Nama: " << mhs.nama << endl;
    cout << "Alamat: " << mhs.alamat << endl;
    cout << "Umur: " << mhs.umur << endl;
}