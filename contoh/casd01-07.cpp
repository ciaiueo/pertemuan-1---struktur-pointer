#include <iostream>
using namespace std;

struct TP_Node
{
	int TP_NilaiUTS;
	int TP_NilaiUAS;
	int TP_N1, TP_N2;
};
TP_Node *TP_P, *TP_Q;

int main()
{
	TP_P = new TP_Node;
	TP_P -> TP_N1 = 99;
	TP_Q = new TP_Node;
	TP_Q -> TP_N2 = 78;
	
	cout << endl;
	cout << " Isi Variabel P	= " << TP_P -> TP_N1 << endl;
	cout << " Isi Variabel Q	= " << TP_Q -> TP_N2 << endl;
	cout << endl;
	cin.get();
}