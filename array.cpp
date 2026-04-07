#include <iostream>
using namespace std; 

int main() {
    int dataku[5] = {10, 20, 30, 40, 50};
    int datamu[5];

    cout << "Isi data kedua: " << dataku[1] << endl;
    dataku[1] = 25;
    cout << "Isi data kedua setelah diubah: " << dataku[1] << endl;
}