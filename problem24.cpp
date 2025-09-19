#include <iostream>
using namespace std;

int main() {

    int number = 10 + rand() % 90;

    int guess;
    cout << "Enter your two-digit prediction: ";
    cin >> guess;

    cout << "The generated number was: " << number << endl;

    if (guess == number) {
        cout << "Accuracy: 100%" << endl;
    } else {

        int numberFirst = number / 10;
        int numberSecond = number % 10;
        int guessFirst = guess / 10;
        int guessSecond = guess % 10;

        if (guessFirst == numberFirst  guessFirst == numberSecond
            guessSecond == numberFirst || guessSecond == numberSecond) {
            cout << "Accuracy: 50%" << endl;
            } else {
                cout << "Accuracy: 0%" << endl;
            }
    }

    return 0;
}