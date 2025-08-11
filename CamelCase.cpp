#include <iostream>
#include <string>
using namespace std;

int main() {
    string phrase;
    cout << "Entrez une chaine CamelCase : ";
    cin >> phrase;

    for (int i = 0; i < phrase.length(); i++) {
        if (i > 0 && phrase[i] >= 'A' && phrase[i] <= 'Z') {
            cout << ' ';
        }
        cout << phrase[i];
    }
}