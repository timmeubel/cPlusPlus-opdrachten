

#include <iostream>
#include <string>
using namespace std;

// Struct om een verjaardag op te slaan
struct Verjaardag {
    string naam;
    int dag;
    int maand;
};

// Array om verjaardagen op te slaan (max 10 voor deze demo)
Verjaardag verjaardagen[10];
int aantalVerjaardagen = 0;

void toonVerjaardagen(int maand) {
    bool gevonden = false;
    cout << "Verjaardagen in maand " << maand << ":\n";
    for (int i = 0; i < aantalVerjaardagen; i++) {
        if (verjaardagen[i].maand == maand) {
            cout << verjaardagen[i].naam << " is jarig op " << verjaardagen[i].dag << "/" << verjaardagen[i].maand << endl;
            gevonden = true;
        }
    }
    if (!gevonden) cout << "Geen verjaardagen gevonden voor deze maand.\n";
}

void nieuweVerjaardag() {
    if (aantalVerjaardagen < 10) {
        cout << "Voer de naam in: ";
        cin >> verjaardagen[aantalVerjaardagen].naam;
        cout << "Voer de dag in: ";
        cin >> verjaardagen[aantalVerjaardagen].dag;
        cout << "Voer de maand in: ";
        cin >> verjaardagen[aantalVerjaardagen].maand;
        aantalVerjaardagen++;
        cout << "Verjaardag toegevoegd!\n";
    }
    else {
        cout << "Maximale aantal verjaardagen bereikt!\n";
    }
}

int main() {
    int keuze;
    do {
        cout << "\nVerjaardagskalender\n";
        cout << "1. Toon verjaardagen in een maand\n";
        cout << "2. Voeg een nieuwe verjaardag toe\n";
        cout << "3. Afsluiten\n";
        cout << "Maak een keuze: ";
        cin >> keuze;

        if (keuze == 1) {
            int maand;
            cout << "Welke maand wil je zien? ";
            cin >> maand;
            toonVerjaardagen(maand);
        }
        else if (keuze == 2) {
            nieuweVerjaardag();
        }
        else if (keuze != 3) {
            cout << "Ongeldige keuze, probeer opnieuw.\n";
        }

    } while (keuze != 3);

    cout << "Programma afgesloten.\n";
    return 0;
}

