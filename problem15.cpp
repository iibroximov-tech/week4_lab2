#include <iostream>
using namespace std;

int main() {
    int todaysDay, daysAfter;

    cout << "Enter today's day (Sunday=0, Monday=1, ..., Saturday=6): ";
    cin >> todaysDay;

    cout << "Enter the number of days after today: ";
    cin >> daysAfter;
    int futureDay = (todaysDay + daysAfter) % 7;
    cout << "Today is ";
    switch (todaysDay) {
        case 0: cout << "Sunday"; break;
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        case 4: cout << "Thursday"; break;
        case 5: cout << "Friday"; break;
        case 6: cout << "Saturday"; break;
        default: cout << "Invalid"; return 0;
    }

    cout << " and the future day is ";
    switch (futureDay) {
        case 0: cout << "Sunday"; break;
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        case 4: cout << "Thursday"; break;
        case 5: cout << "Friday"; break;
        case 6: cout << "Saturday"; break;
    }

    cout << endl;

    return 0;
}//
// Created by 1234 on 19/09/25.
//