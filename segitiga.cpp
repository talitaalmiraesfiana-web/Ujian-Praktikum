#include <iostream>
using namespace std;

int main() {
    int tinggi =6 ;

    for (int baris = 0; baris < tinggi; baris++) {

        for (int spasi = 0; spasi < baris; spasi++) {
            cout << " ";
        }

        int jumlahPetik = 2 * (tinggi - baris) - 1;
        for (int b = 0; b < jumlahPetik; b++) {
            cout << "'";
        }

        cout << endl;
    }

    cin.get();
}