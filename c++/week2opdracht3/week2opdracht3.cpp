// week2opdracht3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

    using namespace std;

    int main() {
        double cijfer1, cijfer2, cijfer3, cijfer4, cijfer5; // Variabelen voor 5 cijfers
        double totaal, gemiddeld;

       
        cout << "Persoon 1, wat is je laatste cijfer? ";
        cin >> cijfer1;

        cout << "Persoon 2, wat is je laatste cijfer? ";
        cin >> cijfer2;

        cout << "Persoon 3, wat is je laatste cijfer? ";
        cin >> cijfer3;

        cout << "Persoon 4, wat is je laatste cijfer? ";
        cin >> cijfer4;

        cout << "Persoon 5, wat is je laatste cijfer? ";
        cin >> cijfer5;

      
        totaal = cijfer1 + cijfer2 + cijfer3 + cijfer4 + cijfer5;

       
        gemiddeld = totaal / 5;

      
        cout << "Het gemiddelde cijfer is: " << gemiddeld << endl;

        return 0;
    }

    

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
