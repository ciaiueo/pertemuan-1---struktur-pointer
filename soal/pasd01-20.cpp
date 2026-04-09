#include <iostream>
using namespace std;

struct Barang	{
	string TP_Nama;
	int TP_Harga;
	int TP_Jumlah;
	int TP_Total;
	float TP_Diskon;
	float TP_Bayar;
};

int main()
{
	Barang DataBarang;
	cout << " Masukkan Nama Barang	= "; cin >> DataBarang.TP_Nama;
	cout << " Masukkan Harga Barang	= "; cin >> DataBarang.TP_Harga;
	cout << " Masukkan Jumlah Barang	= "; cin >> DataBarang.TP_Jumlah;
	
	//menghitung total
	DataBarang.TP_Total = DataBarang.TP_Harga * DataBarang.TP_Jumlah;
	
	//menghitung diskon
	if	(DataBarang.TP_Total >= 150000)
	{
		DataBarang.TP_Diskon = 0.3 * DataBarang.TP_Total;
	}
	else
	{
		DataBarang.TP_Diskon = 0;
	}
	
	//menghitung total bayar
	DataBarang.TP_Bayar = DataBarang.TP_Total - DataBarang.TP_Diskon;
	
	cout << " ==== STRUK PEMBELIAN ==== " << endl;
	cout << " Nama Barang	= " << DataBarang.TP_Nama << endl;
	cout << " Harga Barang	= " << DataBarang.TP_Harga << endl;
	cout << " Jumlah Barang	= " << DataBarang.TP_Jumlah << endl;
	cout << " Total Barang	= " << DataBarang.TP_Total << endl;
	cout << " Diskon Barang	= " << DataBarang.TP_Diskon << endl;
	cout << " Total Bayar	= " << DataBarang.TP_Bayar << endl;
	cin.get();
}