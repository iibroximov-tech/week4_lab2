#include <iostream>
using namespace std;
int main() {
    char letter;
    cout << "Enter a letter: ";
    cin >> letter;
    switch (letter) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get Ready!" << endl;
            break;
        case 'r':
            cout << "Stop!" << endl;
            break;
    }
    return 0;
}