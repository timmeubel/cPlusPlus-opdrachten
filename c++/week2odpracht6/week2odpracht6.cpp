

#include <iostream>
using namespace std;

int main() {
    int aq1 = 8;
    int aq2 = 11;

    cout << "Inhoud aquarium1 = " << aq1 << endl;
    cout << "Inhoud aquarium2 = " << aq2 << endl;
    cout << "Nu gaan we de wissel uitvoeren...\n";

  
    int temp = aq1;
    aq1 = aq2;
    aq2 = temp;

  
    cout << "\nInhoud aquarium1 = " << aq1;
    cout << "\nInhoud aquarium2 = " << aq2;

    cin.ignore();
    getchar();
    return 0;
}




