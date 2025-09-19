#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter the number:" << endl;
    cin >> number;

    int category;

    if (number > 0) {
        category = 1;
    } else if (number < 0) {
        category = -1;
    } else {
        category = 0;
    }

    switch (category) {
        case  1: cout << "Positive"; break;
        case -1: cout << "Negative"; break;
        case  0: cout << "Zero";     break;
    }

    return 0;
}//
// Created by 1234 on 19/09/25.
//