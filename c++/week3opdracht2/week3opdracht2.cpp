

#include <iostream>
using namespace std;

int main() {
    int dropjes = 20; 
    int pak;           

    cout << "Welkom bij de drop-pot! Er zitten 20 dropjes in.\n";

    while (dropjes > 0) {
        cout << "\nHoeveel dropjes wil je pakken? ";
        cin >> pak;

        if (pak > dropjes) {
            cout << "Je kunt niet meer pakken dan er in de pot zitten! Probeer opnieuw.\n";
        }
        else if (pak <= 0) {
            cout << "Ongeldige invoer. Pak minstens 1 dropje.\n";
        }
        else {
            dropjes -= pak;  
            cout << "Je hebt " << pak << " dropjes gepakt. Er zijn nog " << dropjes << " dropjes over.\n";
        }
    }

    cout << "\nDe pot is leeg! Geen dropjes meer over.\n";
    return 0;
}
