#include <iostream>
using namespace std; 

int main() {
    int dataku[5] = {10, 20, 30, 40, 50};
    int datamu[5];

    cout << "Isi data kedua: " << dataku[1] << endl;
    dataku[1] = 200;
    cout << "Isi data kedua setelah diubah: " << dataku[1] << endl;

    cout <<"------- INPUT DATA -------" << endl;
    cout << "isi data pertama: ";
    cin >> datamu[0];
    cout << "isi data kedua: " ;
    cin >> datamu[1];
    cout << "isi data ketiga: " ;
    cin >> datamu[2];
    cout << "isi data keempat: " ;
    cin >> datamu[3];
    cout << "isi data kelima: " ;
    cin >> datamu[4];
    cout << endl;
    
    cout << "------- OUTPUT DATA -------" << endl;
    cout << "Isi data pertama: " << datamu[0] << endl;
    cout << "Isi data kedua: " << datamu[1] << endl;
    cout << "Isi data ketiga: " << datamu[2] << endl;
    cout << "Isi data keempat: " << datamu[3] << endl;
    cout << "Isi data kelima: " << datamu[4] << endl; 

    cout << "Input Array dengan For Loop" << endl;
    for (int i = 0; i <= 4; i++) {
        cout << "Isi data ke-" << i + 1 << ": ";
        cin >> datamu[i];
        cout << endl;
        
    }

    cout << "Output Array dengan For Loop" << endl;
    for (int i = 0; i <= 4; i++) {
        cout << "Isi data ke-" << i + 1 << ": " << datamu[i] << endl;
    }
}