#include <iostream>
#include <string>
using namespace std;

int main()
{
struct TP_MATAKULIAH
{
	string TP_Nama;
	int TP_sks;
	char TP_Huruf;
	float TP_Angka;
};
		
	TP_MATAKULIAH TP_DataMK;
	TP_DataMK.TP_Nama = "Algoritma dan Pemrograman 2";
	TP_DataMK.TP_sks = 3;
	TP_DataMK.TP_Huruf = 'A';
	TP_DataMK.TP_Angka = 4.00;
	cout << endl;
	cout << endl;
	cout << " Mata Kuliah	= " << TP_DataMK.TP_Nama << endl;
	cout << " Jumlah SKS	= " << TP_DataMK.TP_sks << endl;
	cout << " Nilai		= " << TP_DataMK.TP_Huruf << endl;
	cout << " Indeks		= " << TP_DataMK.TP_Angka << endl;
	cin.get();
}