#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()
using namespace std;

int main() {
    srand(time(0)); // seed random number generator

    int number = rand(); // generate a random integer
    int remainder = number % 2; // 0 means even, 1 means odd

    char guess;
    cout << "Guess whether the number is even or odd (e/o): ";
    cin >> guess;

    cout << "The number was: " << number << endl;

    if ((remainder == 0 && guess == 'e') || (remainder == 1 && guess == 'o')) {
        cout << "Correct guess! 🎉" << endl;
    } else {
        cout << "Wrong guess 😅" << endl;
    }

    return 0;
}