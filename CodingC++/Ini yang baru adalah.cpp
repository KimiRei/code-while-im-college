#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int jamKerja;
    const int gajiPerJam = 10000;
    const int bonusLembur = 5000;
    const int jamNormal = 8;

    cout << "Masukkan jumlah jam kerja: ";
    cin >> jamKerja;

    if (jamKerja <= 24) {
        int gajiTotal = jamKerja * gajiPerJam;

    if (jamKerja > jamNormal) {
        int lembur = (jamKerja - jamNormal) * bonusLembur;
        gajiTotal += lembur;
        }

        cout << "Gaji total pekerja: " << gajiTotal << std::endl;
    } else {
        cout << "Anda korupsi. Jumlah jam kerja tidak valid." << std::endl;
    }

    return 1;
}