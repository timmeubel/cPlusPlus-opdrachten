

#include <iostream>

using namespace std;

int main() {
    int keuze;

    while (true) {
      
        cout << "Welkom bij de koffiemachine!\n";
        cout << "Maak een keuze:\n";
        cout << "1. Espresso\n";
        cout << "2. Cappuccino\n";
        cout << "3. Latte\n";
        cout << "4. Zwarte koffie\n";
        cout << "5. Exit\n";
        cout << "Voer het nummer van uw keuze in: ";
        cin >> keuze;

        
        switch (keuze) {
        case 1:
            cout << "U heeft gekozen voor Espresso.\n";
            break;
        case 2:
            cout << "U heeft gekozen voor Cappuccino.\n";
            break;
        case 3:
            cout << "U heeft gekozen voor Latte.\n";
            break;
        case 4:
            cout << "U heeft gekozen voor Zwarte koffie.\n";
            break;
        case 5:
            cout << "Bedankt voor uw bezoek! Tot ziens!\n";
            return 0;
        default:
            cout << "Ongeldige keuze. Probeer opnieuw.\n";
            continue;
        }

        break;
    }

    return 0;
}
