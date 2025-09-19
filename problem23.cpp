#include <iostream>

using namespace std;

int main() {
    string ranks[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};
    string suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};

    srand(time(0));


    int rankIndex1 = rand() % 13;
    int suitIndex1 = rand() % 4;

    int rankIndex2 = rand() % 13;
    int suitIndex2 = rand() % 4;

    cout << "The first card you picked is the " << ranks[rankIndex1] << " of " << suits[suitIndex1] << "." << endl;
    cout << "The second card you picked is the " << ranks[rankIndex2] << " of " << suits[suitIndex2] << "." << endl;

    return 0;
}