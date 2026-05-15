

#include <iostream>
using namespace std;
int main()
{
	double  hoeveel;
	double erbij;
	double totaal;


	cout << "hoeveel staat er nu op je rekening";
	cin >> hoeveel;
	cout << "hoeveel komt er bij";
	cin >> erbij;

	totaal = hoeveel + erbij;

	cout << "er staat nu " << totaal << "op je rekening" << endl;
}

