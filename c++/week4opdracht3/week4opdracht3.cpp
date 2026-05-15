

#include <iostream>
#include <string>
using namespace std;

int main() {
    string hobbys[5]; 

    for (int i = 0; i < 5; i++) {
        cout << "Vul een hobby in: ";
        if (i < 4) cin >> hobbys[i]; 
        else cin >> hobbys[i]; 
    }

  
    cout << "\nJe hebt de volgende hobby's ingevuld:\n";

    
    for (int i = 0; i < 5; i++) {
        cout << hobbys[i] << endl;
    }

    return 0;
}
