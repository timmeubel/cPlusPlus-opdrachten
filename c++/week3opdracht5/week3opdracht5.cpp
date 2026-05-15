#include <iostream>
using namespace std;
int main()
{
	int gasten;
	double uren;
	int kosten = 50;
	int verdient = 15;
	double totaal;
	int totaalkosten;
	double totaalverdient;
	cout << "hoeveel gasten zijn er";
	cin >> gasten;

	cout << "hoeveel uur is er gevaren";
	cin >> uren;

	totaalkosten = kosten * uren;
	totaalverdient = uren * gasten * verdient;
	totaal = totaalverdient - totaalkosten;

	cout << "je hebt " << totaal << "verdient vandaag" << endl;

}
	
