#include <iostream>
using namespace std;
int main() {
    char lang;
    cout << "Enter the language: u - Uzbek, g - German, r - Russian, e - English:" << endl;
    cin >> lang;
    switch (lang) {
        case 'u': cout << "Salom!" << endl; break;
        case 'g': cout << "Hallo!" << endl; break;
        case 'r': cout << "Privet!" << endl; break;
        case 'e': cout << "Hello!" << endl; break;
        default:  cout << "I do not know this language :(" << endl; break;
    }
    return 0;
}/
// Created by 1234 on 19/09/25.
//