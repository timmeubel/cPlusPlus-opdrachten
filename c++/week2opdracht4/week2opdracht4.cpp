// week2opdracht4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	double breete, lengte;
	double totaal;

	cout << "wat is de breete";
	cin >> breete;
	
	cout << "wat is de lengte";
	cin >> lengte;

	totaal = breete * lengte;

	cout << "de totaale oppervlakte is" << totaal << endl;
}