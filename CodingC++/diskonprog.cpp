#include <iostream>
#include <stdio.h>
using namespace std;
main(){
	int pilihan;
	float totalbeli,diskon,bayar;
	cout<<"Pilihan total pembelian"<<endl;
	cout<<"(0) Total pembelian <= 100000"<<endl;
	cout<<"(1) Total pembelian > 1000000"<<endl;
	cout<<"(2) Total pembelian > 500000"<<endl;
	cout<<"(3) Total pembelian > 100000"<<endl;
	
	cout<<"Pilihan total pembelian : ";cin>>pilihan;
	
	switch (pilihan)
	{
	case 1: {
			cout<<"Masukkan total pembelian : ";cin>>totalbeli;
			diskon = 0.2 * totalbeli;
			}
			break;
	case 2: {
			cout<<"Masukkan total pembelian : ";cin>>totalbeli;
			diskon = 0.15 * totalbeli;
			}
		 	break;
	case 3: {
			cout<<"Masukkan total pembelian : ";cin>>totalbeli;
			diskon = 0.1 * totalbeli;
			}
			break;
	default :
		{
		cout<<"Masukkan total pembelian : ";cin>>totalbeli;
		diskon = 0;
		cout<<"Tidak dapat diskon";
		}
	break;
	}
	bayar = totalbeli - diskon;
	printf("\nDiskon = %5.0f",diskon);
	printf("\nYang harus dibayar = %5.0f",bayar);
}
