#include <iostream>
using namespace std;

int main() {
    float weight;
    string cost;
    cout << "Please enter the weight in kgs:" << endl;
    cin >> weight;
    if (weight > 0 && weight < 1) {
        cost = "3500";
    } else if (weight > 1 && weight <= 3) {
        cost = "5500";
    } else if (weight > 3 && weight <= 10) {
        cost = "8500";
    } else if (weight > 10 && weight <= 20) {
        cost = "10500";
    } else if (weight <= 0) {
        cost = "Invalid Input!";
    } else if (weight > 20) {
        cost = "The package cannot be shipped";
    }

    cout << cost << endl;
    return 0;
}//
// Created by 1234 on 19/09/25.
//