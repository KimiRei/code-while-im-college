#include <iostream>
#include <stdlib.h>
using namespace std;

int main () {

int jam, nama, gaji;
cout << "Isi berapa lama waktu anda bekerja :";
cin >> jam;

cout << "nama :"
cin >> nama;

cout << " Jumlah gaji :";
cin >> gaji;

system("CLS");

if (jam >= 24)
    cout << "Anda telah melakukan korupsi";
    
 else
     cout << "Kerja bagus 👍";


return 1;
}