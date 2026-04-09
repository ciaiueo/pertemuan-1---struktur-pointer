#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct TP_PelangganToko
{
	string TP_Nama[20], TP_Alamat[20], TP_Kelamin[2], TP_Telp[20];
	int TP_Umur[3];
};

TP_PelangganToko TP_Data;

int main()
{
	int TP_Jumlah, TP_i;
	cout << endl;
	cout << " INPUT DATA PELANGGAN " << endl;
	cout << " Jumlah Pelanggan	: "; cin >> TP_Jumlah;
	for	(TP_i = 1; TP_i <= TP_Jumlah; TP_i++)
	{
		cout << endl;
		cout << " Nama Pelanggan Toko	: "; cin >> TP_Data.TP_Nama[TP_i];
		cout << " Alamat Pelanggan Toko	: "; cin >> TP_Data.TP_Alamat[TP_i];
		cout << " Umur Pelanggan Toko	: "; cin >> TP_Data.TP_Umur[TP_i];
		cout << " Jenis Kelamin Pelanggan[L/P]	: "; cin >> TP_Data.TP_Kelamin[TP_i];
		cout << " No. Telp Pelanggan	: "; cin >> TP_Data.TP_Telp[TP_i];
		cout << endl;
	}
	cout << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << " 		Data Pelanggan Toko:	" << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << "| Nama | Alamat | Umur | Kelamin | No Telp | " << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	for	(TP_i = 1; TP_i < TP_Jumlah + 1; TP_i++)
	{
		cout << setw(5) << TP_Data.TP_Nama[TP_i] << setw(10) << TP_Data.TP_Alamat[TP_i] << setw(10) << TP_Data.TP_Umur[TP_i];
		cout << setw(10) << TP_Data.TP_Kelamin[TP_i] << setw(10) << TP_Data.TP_Telp[TP_i] << setw(10);
		cout << endl;
	}
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << endl;
	cin.get();
}