#include <iostream>
#include <string>
using namespace std;

struct TP_Koordinat
{
	int TP_x;
	int TP_y;
};

void TP_TampilPosisi(TP_Koordinat TP_Posisi);

int main()
{
	TP_Koordinat TP_Posisi;
	TP_Posisi.TP_x = 56;
	TP_Posisi.TP_y = 53;
	cout << endl;
	TP_TampilPosisi(TP_Posisi);
	cin.get();
}

void TP_TampilPosisi(TP_Koordinat TP_Posisi)
{
	cout << " Posisi Ordinat X adalah " << TP_Posisi.TP_x << endl;
	cout << " Posisi Ordinat Y adalah " << TP_Posisi.TP_y << endl;
}