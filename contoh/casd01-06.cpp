#include <iostream>
using namespace std;

int main()
{
	int *TP_pn;
		TP_pn = new int;
		*TP_pn = 44;
	cout << endl;
	cout << " Isi Variabel	= " << *TP_pn << endl;
	cout << endl;
	cin.get();
}