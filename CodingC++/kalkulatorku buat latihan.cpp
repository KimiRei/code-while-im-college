#include <iostream>
#include <string>

int main() {
    double angka1, angka2;

    std::cout << "Kalkulator Sederhana" << std::endl;
    std::cout << "Masukkan angka pertama: ";
    std::cin >> angka1;

    std::cout << "Masukkan angka kedua: ";
    std::cin >> angka2;

    double jumlah = angka1 + angka2;
    double selisih = angka1 - angka2;
    double hasil_kali = angka1 * angka2;
    double hasil_bagi = angka1 / angka2;

    std::cout << "Hasil Penambahan: " << angka1 << " + " << angka2 << " = " << jumlah << std::endl;
    std::cout << "Hasil Pengurangan: " << angka1 << " - " << angka2 << " = " << selisih << std::endl;
    std::cout << "Hasil Perkalian: " << angka1 << " * " << angka2 << " = " << hasil_kali << std::endl;
    std::cout << "Hasil Pembagian: " << angka1 << " / " << angka2 << " = " << hasil_bagi << std::endl;

    return 0;
}