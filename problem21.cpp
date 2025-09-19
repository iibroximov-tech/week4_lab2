#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January: Defender of the Motherland Day (14January)" << endl;
            break;
        case 3:
            cout << "In March there are: \n- International Women's Day (8 March) \n -3Navruz (21 March)" << endl;
            break;
        case 5:
            cout << "In May there is: Day of Remembrance and Honour (9 May)" << endl;
            break;
        case 12:
            cout << "In December there is: Constitution Day (8 December)" << endl;
            break;
        default:
            cout << "In this month, there are no national holidays or their dates vary." << endl;
            break;
    }

    return 0;
}//
// Created by 1234 on 19/09/25.
//