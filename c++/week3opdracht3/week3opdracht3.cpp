

#include <iostream>
using namespace std;
int main()
{
    int leerlingen;
    double cijfers, totaal = 0;
  

    cout << "hoeveel leerlingen zijn er in de klas";
    cin >> leerlingen;

    for (int i = 1; i <= leerlingen; i++) {
        cout << "wat zijn de cijfers van de leerlingen" << i << ": ";
        cin >> cijfers;
        totaal += cijfers;
    }

       double gemidelde = totaal / leerlingen;
       cout << "het gemidelde is" << gemidelde << endl;

}


