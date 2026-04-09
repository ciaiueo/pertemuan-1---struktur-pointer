#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
	int TP_i;
	char *TP_NamaKu, TP_NM[6] = {'T', 'A', 'Z', 'K', 'I', 'A'};
	cout << " Namaku " << endl;
	cout << " ~~~~~~ " << endl;
	for	(TP_i = 0; TP_i < 6; TP_i++)
	{
		TP_NamaKu = &TP_NM[TP_i];
		cout << "	" << *TP_NamaKu << endl;
	}
	cin.get();
}