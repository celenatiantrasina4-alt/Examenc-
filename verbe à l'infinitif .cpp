#include <iostream>
#include <string>
using namespace std;

int main() {
    string verbe;
    cout << "Entrez un verbe à l'infinitif : ";
    cin >> verbe;

    if (verbe == "aller") {
        cout << "Ce verbe appartient au 3e groupe." << endl;
    }
    else if ( verbe[verbe.length()-2] =="e" && verbe[verbe.length() - 1] == "r"){
        cout << "Ce verbe appartient au 1er groupe " << endl;
    }
    else if ( verbe[verbe.length()-2] =="i" && verbe[verbe.length() - 1] == "r"){
        cout << "Ce verbe appartient au 2e groupe " << endl;
    }
    else {
        cout << "Ce verbe appartient au 3e groupe " << endl;
    }

    return 0;
}