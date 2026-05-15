
#include <iostream>
#include <string>
using namespace std;

int main() {
    string verkopers[] = { "Jantje", "Pietje", "Klaasje", "Diederikje", "Henk" };
    int verkochtesuikerbroden[] = { 4, 18, 2, 83, 6 };
    float prijssuikerbrood = 2.75;

    cout << "Opbrengst per verkoper:\n";

    for (int i = 0; i < 5; i++) {
        float opbrengst = verkochtesuikerbroden[i] * prijssuikerbrood;
        cout << verkopers[i] << ": €" << opbrengst << endl;
    }

    return 0;
}


