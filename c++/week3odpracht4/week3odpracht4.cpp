

#include <iostream>
using namespace std;

int main() {
    // Lijst met 5 populaire bioscoopfilms
    cout << "Stem op je favoriete bioscoopfilm!\n";
    cout << "1. Oppenheimer\n";
    cout << "2. Avatar: The Way of Water\n";
    cout << "3. Spider-Man: No Way Home\n";
    cout << "4. The Batman\n";
    cout << "5. Dune: Part Two\n";

    int stemmen[5] = { 0, 0, 0, 0, 0 }; // Array om stemmen op te slaan
    int aantalStudenten, keuze;

    // Vraag het aantal studenten dat wil stemmen
    cout << "\nHoeveel studenten doen mee? ";
    cin >> aantalStudenten;

    // Laat elke student stemmen
    for (int i = 1; i <= aantalStudenten; i++) {
        cout << "Student " << i << ", kies je favoriete film (1-5): ";
        cin >> keuze;

        // Controleer of de invoer geldig is
        if (keuze >= 1 && keuze <= 5) {
            stemmen[keuze - 1]++; // Tel stem op de juiste plek
        }
        else {
            cout << "Ongeldige keuze, probeer opnieuw.\n";
            i--; // Laat de student opnieuw stemmen
        }
    }

    // Toon de eindresultaten
    cout << "\nStemuitslag:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Film " << (i + 1) << " kreeg " << stemmen[i] << " stemmen.\n";
    }

    return 0;
}


