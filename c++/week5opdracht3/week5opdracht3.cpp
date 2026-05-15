
#include <iostream>
#include <string>

using namespace std;

// Functie-overloading: functie voor integer
string bepaalType(int) {
    return "Dit is een integer.";
}

// Functie-overloading: functie voor double
string bepaalType(double) {
    return "Dit is een double.";
}

int main() {
    int mijnInt = 42;
    double mijnDouble = 3.14;

    // Functies aanroepen en resultaat tonen
    cout << "Waarde: " << mijnInt << " -> " << bepaalType(mijnInt) << endl;
    cout << "Waarde: " << mijnDouble << " -> " << bepaalType(mijnDouble) << endl;

    return 0;
}

