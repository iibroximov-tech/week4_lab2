#include <iostream>
using namespace std;
int main() {
    int day;
    cout << "Enter the number of the day you want: 1 - Monday, 2 - Tuesday, 3 - Wednesday; 4 - Thursday, 5 - Friday, 6 - Saturday: 7 - Sunday" << endl;
    cin >> day;
    switch (day) {
        case 1: cout << "Monday" << endl;
            break;
        case 2: cout << "Tuesday" << endl;
            break;
        case 3: cout << "Wednesday" << endl;
            break;
        case 4: cout << "Thursday" << endl;
            break;
        case 5: cout << "Friday" << endl;
            break;
        case 6: cout << "Saturday" << endl;
            break;
        case 7: cout << "Sunday" << endl;
            break;
        default: cout << "There is no such day!" << endl;
            return 0;
    }
}//
// Created by 1234 on 19/09/25.
//