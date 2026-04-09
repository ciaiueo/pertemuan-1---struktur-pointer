#include <iostream>
using namespace std;

int main()
{
	int TP_n, *TP_pn, **TP_ppn;
	TP_n = 44;
	TP_pn = &TP_n;
	TP_ppn = &TP_pn;
	cout << endl;
	cout << " Isi Variabel [n - *pn - *ppn]	= " << TP_n << " - " << *TP_pn << " - " << *TP_ppn << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << endl;
	cout << " Alamat Variabel [&n - &pn - &ppn]	= " << &TP_n << " - " << &TP_pn << " - " << &TP_ppn << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << endl;
	cout << " Isi Variabel dalam HEXA [n - pn - ppn]	= " << TP_n << " - " << TP_pn << " - " << TP_ppn << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << endl;
	cin.get();
}